# KotEdit — Modern Mobile Text Editor

A lightweight Android text editor built for developers and technical writers, featuring syntax highlighting, incremental version control, auto-save, and crash recovery — all without relying on the cloud.

Built as a mini project for the **Mobile Application Design** course.

---

## ✨ Features

- 📂 Create, open, save, and manage text files locally
- 🎨 Syntax highlighting for Kotlin and Markdown
- 📝 Markdown live preview
- ↩️ Undo / Redo editing history
- 🔍 Search and Replace
- 💾 Auto-save every 10 seconds
- 🛟 Crash recovery for unsaved work
- 🕒 Incremental version history (delta-based, not full duplicates)
- 🔀 Diff viewer to compare versions
- ⏪ Restore any previous version
- 🔒 Read-only mode
- ⚙️ Customizable settings (encoding, line endings, word wrap, auto-save interval)

## 📱 Screens

- Splash Screen
- Home Screen (New File / Open File / Recent Files)
- Editor Screen (Kotlin & Markdown, with Preview)
- Open File / Save As
- Search & Replace
- Version History & Diff Viewer
- Restore Version confirmation
- Settings

## 🛠️ Tech Stack

| Component            | Technology                     |
|----------------------|---------------------------------|
| Language             | Kotlin                          |
| IDE                  | Android Studio                  |
| UI                   | Jetpack Compose                 |
| Navigation           | Jetpack Navigation Compose      |
| Database             | Room (SQLite)                   |
| Storage              | Android Internal Storage        |
| Version Comparison   | java-diff-utils                 |
| Markdown Rendering   | Markwon                         |

## 👥 Team

| Member     | Responsibilities                                                  |
|------------|---------------------------------------------------------------------|
| Thathsara  | Project setup, Home Screen, File Management, GitHub integration    |
| Ashi       | Editor features — Search & Replace, Undo/Redo, Syntax Highlighting |
| Sithmini   | Room Database, Auto Save, Crash Recovery, Version Control, Diff Viewer |

## 🚀 Getting Started

1. Clone the repository:
```bash
   git clone https://github.com/thathsaraadikari/KotEdit.git
```
2. Open the project in **Android Studio** (Giraffe or later recommended)
3. Let Gradle sync and download dependencies
4. Run the app on an emulator or physical device (min SDK 26 / Android 8.0)

## 📌 Project Status

🚧 In active development — currently building core screens and navigation.

- [x] Project setup & GitHub repo
- [x] Splash Screen
- [x] Home Screen UI
- [ ] Editor Screen
- [ ] File Save/Open
- [ ] Search & Replace
- [ ] Syntax Highlighting
- [ ] Auto Save & Crash Recovery
- [ ] Version Control & Diff Viewer
- [ ] Settings Screen

## 📄 License

This project is developed for academic purposes as part of a university mini-project.