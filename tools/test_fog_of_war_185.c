#include <assert.h>
#define main capture_program_main
#include "../build/integration-185/capture.c"
#undef main
int main(void){
 char path[]="/data/local/tmp/myth-sight-XXXXXX";
 fd=mkstemp(path);assert(fd>=0);unlink(path);
 uint32_t front=0x10000,dims=16u<<16|1,flags=4,grid=0xe4;
 assert(pwrite(fd,&front,4,0x6beea8)==4);
 assert(pwrite(fd,&dims,4,0x6beeb2)==4);
 assert(pwrite(fd,&grid,4,front)==4);
 assert(pwrite(fd,&flags,4,MVR_GAME_STATE+20)==4);
 unsigned char objects[320]={0},s[4];
 for(int i=0;i<4;i++){objects[i*80]=1;objects[i*80+7]=4;objects[i*80+9]=i*2;}
 assert(collect_sight(objects,4,s));assert(s[0]==0&&s[1]==3&&s[2]==1&&s[3]==3);
 objects[167]|=16;assert(collect_sight(objects,4,s)&&s[2]==0);
 scenario_sight_disabled=1;
 for(unsigned mode=0;mode<=2;mode++)for(unsigned kind=0;kind<16;kind++){
  uint32_t session=mode|(kind<<16);
  assert(pwrite(fd,&session,4,MVR_GAME_STATE+6)==4);
  assert(collect_sight(objects,4,s));
  assert(s[0]==((mode==0 || ((mode==1 || mode==2) && kind==13))?3:0));
 }
 scenario_sight_disabled=0;
 flags=0;assert(pwrite(fd,&flags,4,MVR_GAME_STATE+20)==4);
 assert(collect_sight(objects,4,s)&&s[0]==3&&s[2]==3);close(fd);
 puts("471 sight tests passed");return 0;
}
