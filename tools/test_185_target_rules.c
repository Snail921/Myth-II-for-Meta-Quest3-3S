#define main capture_program_main
#include "../build/integration-185/capture.c"
#undef main
#include <assert.h>
static void put32(unsigned address,unsigned value){assert(pwrite(fd,&value,4,address)==4);}
int main(void){
 char name[]="/data/local/tmp/myth-target-XXXXXX";fd=mkstemp(name);assert(fd>=0);unlink(name);assert(!ftruncate(fd,0x700000));
 unsigned char a[216]={1},o[80]={1},s[1]={4};a[9]=32;a[22]=1;o[4]=128;
 put32(MVR_GAME_STATE+6,1|(12<<16));put32(0x6beeb2,1|(16<<16));put32(0x6beebc,0x10000);
 put32(MVR_MESH,0x20000);put32(0x5314c0,0x30000);put32(0x10008,120);put32(0x3006c,20);
 o[16]=99;collect_target_rules(a,1,o,1,s);assert(s[0]==(4|8|16));
 put32(0x10004,0x1800);s[0]=3;collect_target_rules(a,1,o,1,s);assert(s[0]==(3|8|16|32));
 put32(MVR_GAME_STATE+6,0);s[0]=3;collect_target_rules(a,1,o,1,s);assert(s[0]==(3|32));
 put32(MVR_GAME_STATE+6,1|(12<<16));
 o[16]=100;s[0]=0;collect_target_rules(a,1,o,1,s);assert(s[0]==8);
 o[16]=0;put32(MVR_TEAM,0xffffffff);s[0]=0;collect_target_rules(a,1,o,1,s);assert(s[0]==8);
 put32(MVR_GAME_STATE+6,1|(11<<16));s[0]=4;collect_target_rules(a,1,o,1,s);assert(s[0]==4);
 puts("objective, submerged threshold, observer and ordinary marker checks passed");
}
