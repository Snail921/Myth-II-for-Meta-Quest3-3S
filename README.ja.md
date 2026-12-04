# Myth II for Meta Quest 3 / 3S

味方は選択状態にかかわらず、水面下の部分を不透明度20%で表示します。潜水中の敵は戦場と手首のミニマップで遮蔽し、ユニットの描画位置は原作換算で5ピクセル上げました。ソロ・Coopシナリオでは起動画面で索敵遮蔽を切り替えられます。対戦では索敵遮蔽が常に有効です。特殊目標のミニマップ表示にも対応しました。

対戦中は索敵範囲の境界で敵がフェードイン・アウトし、手首のミニマップには味方の視界に応じた印が表示されます。中立の野生動物は表示対象から除外します。

[English](README.md) | **日本語**

## 疑似PBR版を導入する

**描画負荷および最適化不足により、現状のFPSは50～60前後を目安としてください。特にユニファイド影ON時の目安で、シーンや設定により変動します。**

| 主な違い | main（0.5.1-beta） | pbr-like（Preview 6） |
|---|---|---|
| 材質 | ノーマルマップ | 画像ごとに指定する疑似PBR。Smoothnessで光沢、Metallicで空の映り込み、Thicknessで透過光を調整 |
| 対象 | 通常描画と強化影・ライティング | ユニット・シーンオブジェクト・メッシュごとに疑似PBRを選択。初期値はすべてOff |
| ファイル互換性 | MVRNORM1/2を読み込み | 旧形式も読み込み。通常出力はMVRMAT05、noShadow出力はMVRMAT06。noShadowにはPreview 5が必要で、main版APKでは利用不可 |

| ダウンロード | 使い方 |
|---|---|
| [Quest用APK](https://github.com/Snail921/Myth-II-for-Meta-Quest3-3S/releases/download/v0.5.0-pbr-like.6/MythIIVR-PBR-like.6.apk) | Quest 3 / 3Sにインストール |
| [Plugin Manager・Sprite Material Editor・ソース・日英ガイド（PC用ZIP）](https://github.com/Snail921/Myth-II-for-Meta-Quest3-3S/releases/download/v0.5.0-pbr-like.6/MythIIVR-PBR-Source-PluginManager.6.zip) | 展開して Plugin Manager.cmd で転送、Sprite Material Editor.cmd で編集 |
| [通常版206ノーママップパック (206コレクション)](https://github.com/Snail921/Myth-II-for-Meta-Quest3-3S/releases/download/v0.3.2-beta/MythIIVR-NormalMaps-0.3.2-beta.zip)| 展開し、.mvrnm が直接入ったフォルダをPluginManagerのノーマルマップフォルダで指定、"ノーマルマップをQuestへ転送"で転送してください。|
| [PBR対応ノーマルマップパック（89コレクション）](https://github.com/Snail921/Myth-II-for-Meta-Quest3-3S/releases/download/v0.5.0-pbr-like.2/MythIIVR-PBR-Materials.2.zip) | 展開し、.mvrnm が直接入ったフォルダをPlugin Managerで選択して転送。先に通常版を転送しておいてください。 |
| [noShadow材質パック（10コレクション／97画像）](https://github.com/Snail921/Myth-II-for-Meta-Quest3-3S/releases/download/v0.5.0-pbr-like.4/MythIIVR-noShadow-Materials.1.zip) | ユニファイド影用の独立した追加パック。通常／PBRパックは残します。[導入と制約](docs/NOSHADOW.ja.md) |
| [共通の初回ランタイム](https://github.com/Snail921/Myth-II-for-Meta-Quest3-3S/releases/download/v0.1.0-beta.2026.11.17/MythIIVR-Runtime-2026.11.16.zip) | 新規セットアップ時に使用。原作ISOと1.8.5アップデーターは各自で用意 |

転送後、起動画面の「スプライト材質」で対象カテゴリを有効にし、VRに入ってください。[PBR版の技術情報](docs/TECHNICAL.ja.md#pbr-preview) · [材質の作成と設定](docs/MATERIALS.ja.md) · [一人で84コレクションを制作した事例](docs/MATERIAL_WORKFLOW.ja.md)


Myth II: SoulblighterをQuest 3 / 3Sで遊ぶための非公式VRフロントエンドです。没入空間の戦場に降り立ち、コントローラーで部隊を選択・操作できます。セットアップにはPCが必要ですが、プレイ時にはMeta Quest3/3Sの完全スタンドアローンです。

**APK・初回ランタイム・Plugin Managerは下のリンクからダウンロードして下さい。** セットアップには原作のISOと1.8.5アップデーターが必要です。

[ダウンロード](https://github.com/Snail921/Myth-II-for-Meta-Quest3-3S/releases/tag/v0.5.0-pbr-like.6) · [導入手順](docs/INSTALL.ja.md) · [操作方法](docs/CONTROLS.ja.md)

<p>
  <a href="https://raw.githubusercontent.com/Snail921/Myth-II-for-Meta-Quest3-3S/main/docs/images/screenshot-01.png"><img src="docs/images/screenshot-01.png" height="120" alt=""></a>
  <a href="https://raw.githubusercontent.com/Snail921/Myth-II-for-Meta-Quest3-3S/main/docs/images/screenshot-02.png"><img src="docs/images/screenshot-02.png" height="120" alt=""></a>
  <a href="https://raw.githubusercontent.com/Snail921/Myth-II-for-Meta-Quest3-3S/main/docs/images/screenshot-03.png"><img src="docs/images/screenshot-03.png" height="120" alt=""></a>
  <a href="https://raw.githubusercontent.com/Snail921/Myth-II-for-Meta-Quest3-3S/main/docs/images/screenshot-04.png"><img src="docs/images/screenshot-04.png" height="120" alt=""></a>
  <a href="https://raw.githubusercontent.com/Snail921/Myth-II-for-Meta-Quest3-3S/main/docs/images/screenshot-05.png"><img src="docs/images/screenshot-05.png" height="120" alt=""></a>
  <a href="https://raw.githubusercontent.com/Snail921/Myth-II-for-Meta-Quest3-3S/main/docs/images/screenshot-06.png"><img src="docs/images/screenshot-06.png" height="120" alt=""></a>
</p>

## 遊ぶまでの流れ

1. **PCで準備する** — 自分のISO化したMyth IIの原作CDと1.8.5アップデーターを用意し、Plugin ManagerでVR用にデータを変換します。
2. **Questへ入れる** — APKをインストールし、USB接続してManagerから1で変換したVR用データを転送します。
4. **起動する** — Questのアプリライブラリ →「提供元不明」→ **「Myth II for Meta Quest 3 / 3S」** を開き、「初回データ展開」を一度実行し、展開が完了後に「原作を起動」を押します。
5. **遊ぶ** — 原作メニューでからゲームをスタート。レベルを開始するとVRに切り替わります。

必要なソフトと各画面の入力内容は、[導入手順](docs/INSTALL.ja.md)にまとめています。追加プラグインは別途ご用意ください。

Myth II 1.8.5パッチ、高精細マップテクスチャ・ハイレゾスプライト（Twice Born Edition）、The Fallen Levelsなどのプラグインは、[Project Magma](https://projectmagma.net/)から入手できます。

## 対応状況

| ゲーム | 確認状況 |
| --- | --- |
| Myth II: Soulblighter 1.8.5 | チュートリアル完了、Willow Creek等でプレイ確認済み |
| Chimera | 全8面のVR起動を確認済み |
| The Fallen Levels | 基本動作を確認済み。通しプレイは確認中。TFL GameplayはOFFで使用 |

すべてのプラグインに対応しているわけではありません。シンプルな構造で使用メモリが大きすぎなければ利用できると思います。

## 追加できるもの

- **キャンペーン：** Managerでプラグインを変換・転送します。
- **高精細画像：** 別途入手したHDアドオンをセットアップ時に指定します。
- **スカイボックス：** 配布ZIPを展開し、Managerでそのフォルダを指定します。フォーマットをそろえた自作のスカイボックスも利用可能です。

---

開発者向け：[ソースのビルド](docs/BUILD.ja.md) · [リリース内容](docs/RELEASE_STATUS.ja.md) · [ライセンス](THIRD_PARTY_NOTICES.md)

## 操作方法

[操作方法を開く](docs/CONTROLS.ja.md) — 選択・移動・グループ・Co-op割譲・ゲーム速度の操作をまとめています。

## 更新履歴

**0.5.0-beta** — マルチプレイチャット・両手キーボード・ミニマップへの書き込み、操作の入れ替え、描画最適化、色補正とBloom（初期OFF）。

**0.3.2-beta** — ハッシュ形式のノーマルパック。復元不要で転送でき、ファイル容量とVR読み込み時間を削減。

**0.2.0-beta** — 描画品質設定、Co-op割譲、方向指定・グループ操作の改善、影とスプライト表示の修正。

[すべての更新履歴](CHANGELOG.ja.md)

[描画設定・FPS](docs/GRAPHICS.ja.md) · [スプライト材質エディタ](docs/MATERIALS.ja.md)

[ノーマルマップ集（206コレクション）の導入](docs/NORMAL_LIBRARY.ja.md)

[キーボード・チャット](docs/KEYBOARD.ja.md)

## 技術情報

[VRフロントエンドの動作原理・構成図・最適化の記録](docs/TECHNICAL.ja.md) — 描画と原作の役割分担、最適化手法、検証結果、実プレイでの成果、計測上の注意点をまとめています。

Preview 5では反射カリング・LODと診断用視点記録を更新しました。材質パックは変更のないPreview 2版を継続使用し、既存ランタイム・スカイボックスも再利用します。ゲームデータの再変換は不要です。[描画設定](docs/GRAPHICS.ja.md)と[診断操作](docs/CONTROLS.ja.md)を参照してください。
