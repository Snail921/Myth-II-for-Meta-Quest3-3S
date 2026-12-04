# 導入手順

まず手順1〜4で、原作の画像を使ってWillow CreekをVRで起動します。ここまでで原作準拠のセットアップは完了です。手順5のHD素材と手順6の疑似PBR材質は、同じAPKに追加できる任意の機能です。


[English](INSTALL.md) | **日本語** · [トップへ](../README.ja.md)


## 1. 必要なものを用意する

- Quest 3 / 3Sと、データ通信できるUSBケーブル
- Windows PC
- 自分のMyth II CD ISOとWindows用1.8.5アップデーター
- [Quest APK](https://github.com/Snail921/Myth-II-for-Meta-Quest3-3S/releases/download/v0.5.0-pbr-like.6/MythIIVR-PBR-like.6.apk) · [Plugin Manager ZIP](https://github.com/Snail921/Myth-II-for-Meta-Quest3-3S/releases/download/v0.5.0-pbr-like.6-docs20261204/MythIIVR-Source-PluginManager-docs20261204.zip) · [初回ランタイム](https://github.com/Snail921/Myth-II-for-Meta-Quest3-3S/releases/download/v0.1.0-beta.2026.11.17/MythIIVR-Runtime-2026.11.16.zip)

Windows用1.8.5アップデーターの入手先 · [Project Magma](https://projectmagma.net/)

VR用データの作成、転送に以下のソフトが必要になります。下記をPCにインストールしてください。

| ソフト | 用途 |
| --- | --- |
| [Python 3.11](https://www.python.org/downloads/windows/) | Managerを動かす。インストール時に「Add python.exe to PATH」をON |
| [7-Zip](https://www.7-zip.org/) | ISO・アップデーターを展開する |
| [Android Platform Tools](https://developer.android.com/tools/releases/platform-tools) | Questへ接続する。ZIPを展開しておく |

ManagerのZIPを展開します。そのフォルダでターミナルを開き、一度だけ次を実行します。

```powershell
python -m pip install -r requirements-manager.txt
```

その後、**Plugin Manager.cmd** をダブルクリックします。右上で日本語／Englishを切り替えられます。

ランタイムZIPも展開しておきます。中の **runtime-seed.tar** を手順3で指定します。

## 2. PCで原作データを変換する

上部の「作業・保存先」に、空き容量のあるフォルダを指定します。最低8 GiBに加え、HDアドオンや変換・転送用の余裕が必要です。

「セットアップ」タブの「原作セットアップ」で次を指定します。

| 項目 | 選ぶもの |
| --- | --- |
| ISOファイル | ISO化したMyth IIのCD |
| 1.8.5アップデーター | Windows用アップデーターEXE |
| 7-Zip | 通常は `C:\Program Files\7-Zip\7z.exe` |
| スカイボックス（任意） | スカイボックスZIPを展開した中の `Skyboxes` フォルダ |
| ロゴ画像／CD画像（任意） | Manager付属の `Assets/Logo.png` と `Assets/CD_Face.png`。それぞれ個別に指定 |

原作の画像で遊ぶ場合は「任意のHDアドオンを追加」を空欄にします。

**「原作を展開・全レベルを変換」** を押し、完了を待ちます。完了すると「セットアップ結果」に出力先が入ります。このフォルダは消さずに保管してください。

## 3. Questへ転送する

1. Questの開発者モードを有効にし、PCへUSB接続します。ヘッドセット内の「USBデバッグを許可」を承認します。
2. 対応APKをサイドロードツールでインストールします。ADBを使う場合は `adb install APKのパス` を実行します。
3. Questのアプリライブラリを開き、一覧のフィルターで **「提供元不明」** を選び、**「Myth II for Meta Quest 3 / 3S」** をクリックして一度開きます。ファイルへのアクセス許可が表示されたら許可します。まだ原作ゲームは起動しません。
4. Managerの「ADB」に、Platform Tools内の **adb.exe** を指定します。「接続確認」を押し、接続したQuestを選びます。
5. 「セットアップ結果」に手順2の出力先、「ランタイムデータ」に対応する **runtime-seed.tar** を指定します。
6. **「セットアップデータをQuestに転送」** を押します。USBを接続したまま、完了表示まで待ちます。

既存のゲームデータがある場合、初回セットアップは上書きしません。追加プラグインは下記の手順で配置します。

## 4. 起動して遊ぶ

1. Questを装着し、アプリライブラリを開きます。
2. 一覧のフィルターで **「提供元不明」** を選びます。
3. **「Myth II for Meta Quest 3 / 3S」** を右コントローラーで指し、右トリガーでクリックします。アプリの起動画面が開きます。
4. 起動画面の **「Initial setup / 初回データ展開」** を押し、完了を待ちます。この操作は初回だけ必要です。
5. 同じ起動画面で **「Myth II を起動」** を押します。
6. 原作メニューが表示されたら **New Game** を選び、Willow Creekを開始します。
7. 戦場がVR表示に切り替わればセットアップは成功しています。以後はPCを外して遊べます。

次回からは「提供元不明」→ **「Myth II for Meta Quest 3 / 3S」** → **「Myth II を起動」** の順に選びます。

最初は次の操作を試してください。（デフォルトの操作設定）

| 操作 | 入力 |
| --- | --- |
| 指し示す | 右コントローラーのポインター |
| 味方を選ぶ | 味方を指して左トリガー |
| 移動させる | 選択後、地面を指して左トリガー |
| 敵を攻撃する | 選択後、敵を指して左トリガー |
| 視点を移動する | 左スティック |
| 命令メニュー／隊形メニュー | A／X |
| 登録済みグループを切り替える | 初期設定ではYで前、Bで次 |

## 5. HD素材を追加する（任意）

1. [Project Magma](https://projectmagma.net/) の Twice Born Edition を入手してZIPを展開します。Managerの「セットアップ」で「任意のHDアドオンを追加」を押し、中にある **Magma - HD Megapack 1of2** と **2of2** の両方を選びます。
2. 手順2と同じISO・アップデーターを使い、新しい出力先へ「原作を展開・全レベルを変換」します。
3. 初回転送前なら、その出力を手順3で転送します。すでに原作準拠版を遊んでいる場合はゲームを終了し、Managerの「プラグイン・素材」で、新しい出力内の **Game** を「原作フォルダ」、**LevelPacks/soulblighter** を「変換済み bundle」に指定します。標準マップ用にプラグイン欄を空にして **③ Questへ配置** を押します。
4. Questの起動画面で「高解像度スプライト・モデル」「地形の高精細テクスチャ」のうち使いたい項目を有効にし、変換したレベルを開きます。

## 6. 疑似PBR材質を追加する（任意）

1. [PBR材質パック](https://github.com/Snail921/Myth-II-for-Meta-Quest3-3S/releases/download/v0.5.0-pbr-like.2/MythIIVR-PBR-Materials.2.zip)を展開します。材質は元画像の寸法と内容で照合されます。HD画像用の材質を使う場合は手順5で対応するHD素材を導入してください。
2. Questのゲームを終了し、Managerの「プラグイン・素材」で **89個の .mvrnm が直接入っているフォルダ** を選び、ノーマルマップの転送ボタンでQuestに送ります。
3. Questの起動画面でユニット、シーンオブジェクト、メッシュのうち使いたい対象の「疑似PBRシェーダーを使用」を有効にし、レベルを開き直します。[材質設定の詳細](MATERIALS.ja.md)

## 7. プラグインを追加する

原作が遊べる状態になった後、Manager上部のタブでプラグイン・素材モードに切り替えます。

1. 「原作フォルダ」に、セットアップ結果の中の **Game** フォルダを指定します。
2. 「プラグインファイル」に、展開済みのアーカイブ本体を指定します。例：`Chimera Single-player`、`Magma - The Fallen Levels v2`。
3. **① レベルを検査 → ② 全レベルを変換** の順に押します。
4. Questの原作ゲームを終了し、USB接続して **③ Questへ配置** を押します。
5. 完了後、原作メニューで追加したレベルを選びます。初回データ展開のやり直しは不要です。

すでに変換済みなら「変換済み bundle」にそのフォルダを指定し、③だけで転送できます。**The Fallen LevelsのTFL GameplayはOFF**にしてください。

## うまくいかないとき

| 症状 | 確認すること |
| --- | --- |
| Questが見つからない | USBケーブル、開発者モード、ヘッドセット内のUSBデバッグ許可 |
| 原作が稼働中と表示される | 原作ゲームを終了してから転送する |
| ファイルが対応していないと表示される | 対応する1.8.5アップデーターと原作データか確認する。名前だけ変更しない |
| VRに切り替わらない | 原作プラグインと変換済みパックが同じ組み合わせか確認する |
| 高精細画像が変わらない | 起動画面の対応設定をONにし、レベルを読み直す |

[不具合を報告する](https://github.com/Snail921/Myth-II-for-Meta-Quest3-3S/issues)

## 操作方法とアップデート

[操作方法](CONTROLS.ja.md) · [更新履歴](../CHANGELOG.ja.md)

更新時は新APKを上書きインストールしてください。アンインストールや初回セットアップのやり直しは不要です。

任意の追加機能：[描画設定・FPS](GRAPHICS.ja.md) · [ノーマルマップの作成・転送](MATERIALS.ja.md)

## 標準・追加の対戦マップを変換する

Managerの原作フォルダを指定し、標準マップならプラグイン欄を空にします。追加マップなら対応するプラグインファイルを指定します。「① レベルを検査」で種類（シングル／対戦／両対応）と検査結果を確認し、「② 全レベルを変換」「③ Questへ配置」の順に実行してください。配置時は原作ゲームを終了してください。

原作パックの更新はLevelPacksのみを対象とし、Game内の本体・セーブ・設定を置き換えません。標準データはシングル27面・対戦20面を検出します。未完成・対応ゲームモードなし・不足素材などの検査は維持します。「対応可能」は素材変換の検査結果で、全対戦ルールの実機動作確認を意味しません。対戦相手と同じゲーム／プラグイン構成を使用してください。

## 0.5.0のManagerと既存環境の更新

Managerは「セットアップ」と「プラグイン・素材」のタブで切り替えます。ログは共通で、仕切りをドラッグして広げられます。Manager・Sprite Editor・Quest起動画面の初期言語は英語です。保存済みの日本語設定は維持します。

新規セットアップでは原作のシングル・マルチ用マップを一緒に変換します。「任意のHDアドオンを追加」の下に「原作を展開・全レベルを変換」、その下に「セットアップ結果」と「セットアップデータをQuestに転送」があります。セットアップ結果はPCで変換した出力フォルダで、後日の転送にも使います。

旧版から更新する場合はAPKを上書きし、ランタイムの初回展開は繰り返さないでください。ペン／消しゴムの原作画像は新しいManagerがSharedAssetsへ抽出します。旧セットアップの画像が不足している場合、新しいManagerで別フォルダへ原作を変換し、原作を終了した状態で、その出力のSharedAssetsだけを下記の方法で転送してください。既存のGameやセーブを上書きする必要はありません。

出力パスを実際の場所へ置き換えてください。転送後にアプリを起動し直します。

    adb push "C:/path/to/new-setup/SharedAssets" /sdcard/Android/data/org.mythvr.standalone/files/


Preview 4の独立したnoShadowパックと地形の再変換については、[noShadow導入手順](NOSHADOW.ja.md)を参照してください。既存の通常／PBRパックは保持します。
