[33mcommit 0ba055b7a49cfd495e0636e533de0c69c0a378e0[m[33m ([m[1;36mHEAD[m[33m -> [m[1;32mmaster[m[33m)[m
Author: Thathsara <thathsaraadikari1@gmail.com>
Date:   Wed Jul 8 09:59:27 2026 +0530

    Initial Android project setup - builds and runs

 .gitignore                                         |  15 [32m++[m
 .idea/.gitignore                                   |   3 [32m+[m
 .idea/AndroidProjectSystem.xml                     |   6 [32m+[m
 .idea/compiler.xml                                 |   6 [32m+[m
 .idea/deploymentTargetSelector.xml                 |  11 [32m+[m
 .idea/gradle.xml                                   |  17 [32m++[m
 .idea/inspectionProfiles/Project_Default.xml       |  61 [32m+++++[m
 .idea/misc.xml                                     |  10 [32m+[m
 .idea/runConfigurations.xml                        |  17 [32m++[m
 .idea/vcs.xml                                      |   6 [32m+[m
 app/.gitignore                                     |   1 [32m+[m
 app/build.gradle.kts                               |  58 [32m+++++[m
 app/proguard-rules.pro                             |  21 [32m++[m
 .../thathsara/kotedit/ExampleInstrumentedTest.kt   |  24 [32m++[m
 app/src/main/AndroidManifest.xml                   |  27 [32m+++[m
 .../java/com/thathsara/kotedit/MainActivity.kt     |  47 [32m++++[m
 .../java/com/thathsara/kotedit/ui/theme/Color.kt   |  11 [32m+[m
 .../java/com/thathsara/kotedit/ui/theme/Theme.kt   |  58 [32m+++++[m
 .../java/com/thathsara/kotedit/ui/theme/Type.kt    |  34 [32m+++[m
 .../main/res/drawable/ic_launcher_background.xml   | 170 [32m++++++++++++++[m
 .../main/res/drawable/ic_launcher_foreground.xml   |  30 [32m+++[m
 app/src/main/res/mipmap-anydpi/ic_launcher.xml     |   6 [32m+[m
 .../main/res/mipmap-anydpi/ic_launcher_round.xml   |   6 [32m+[m
 app/src/main/res/mipmap-hdpi/ic_launcher.webp      | Bin [31m0[m -> [32m1404[m bytes
 .../main/res/mipmap-hdpi/ic_launcher_round.webp    | Bin [31m0[m -> [32m2898[m bytes
 app/src/main/res/mipmap-mdpi/ic_launcher.webp      | Bin [31m0[m -> [32m982[m bytes
 .../main/res/mipmap-mdpi/ic_launcher_round.webp    | Bin [31m0[m -> [32m1772[m bytes
 app/src/main/res/mipmap-xhdpi/ic_launcher.webp     | Bin [31m0[m -> [32m1900[m bytes
 .../main/res/mipmap-xhdpi/ic_launcher_round.webp   | Bin [31m0[m -> [32m3918[m bytes
 app/src/main/res/mipmap-xxhdpi/ic_launcher.webp    | Bin [31m0[m -> [32m2884[m bytes
 .../main/res/mipmap-xxhdpi/ic_launcher_round.webp  | Bin [31m0[m -> [32m5914[m bytes
 app/src/main/res/mipmap-xxxhdpi/ic_launcher.webp   | Bin [31m0[m -> [32m3844[m bytes
 .../main/res/mipmap-xxxhdpi/ic_launcher_round.webp | Bin [31m0[m -> [32m7778[m bytes
 app/src/main/res/values/colors.xml                 |  10 [32m+[m
 app/src/main/res/values/strings.xml                |   3 [32m+[m
 app/src/main/res/values/themes.xml                 |   5 [32m+[m
 app/src/main/res/xml/backup_rules.xml              |  13 [32m++[m
 app/src/main/res/xml/data_extraction_rules.xml     |  19 [32m++[m
 .../java/com/thathsara/kotedit/ExampleUnitTest.kt  |  17 [32m++[m
 build.gradle.kts                                   |   5 [32m+[m
 gradle.properties                                  |  15 [32m++[m
 gradle/gradle-daemon-jvm.properties                |  12 [32m+[m
 gradle/libs.versions.toml                          |  31 [32m+++[m
 gradle/wrapper/gradle-wrapper.jar                  | Bin [31m0[m -> [32m45457[m bytes
 gradle/wrapper/gradle-wrapper.properties           |   9 [32m+[m
 gradlew                                            | 251 [32m+++++++++++++++++++++[m
 gradlew.bat                                        |  94 [32m++++++++[m
 settings.gradle.kts                                |  26 [32m+++[m
 48 files changed, 1155 insertions(+)
