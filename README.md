# VideoConverter

![Qt](https://img.shields.io/badge/Qt-6-41CD52?logo=qt&logoColor=white)
![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus&logoColor=white)
![FFmpeg](https://img.shields.io/badge/Requires-FFmpeg-007808?logo=ffmpeg&logoColor=white)
![License](https://img.shields.io/badge/License-MIT-yellow.svg)

<p align="center">
  <a href="#english">English</a> • <a href="#persian">فارسی</a>
</p>

---

<a name="english"></a>
## English

### Overview
VideoConverter is a small Qt6 desktop application that acts as a graphical front-end for [FFmpeg](https://ffmpeg.org/). You point it at an input video, choose an output path, optionally add a text watermark, and it runs FFmpeg as a background process — showing live logs and progress while it works.

### Features
- Convert a video file with FFmpeg by simply providing an input and output path
- Optional text watermark overlay (via FFmpeg's `drawtext` filter)
- Live FFmpeg log output inside the app
- Progress bar plus a success/error dialog when the conversion finishes

### Requirements
- Qt 6 (Core, Gui, Widgets modules)
- A C++17-capable compiler (MinGW, MSVC, GCC, or Clang)
- [FFmpeg](https://ffmpeg.org/download.html) installed and available on your system `PATH` — the app calls `ffmpeg` directly as an external process

### Getting Started

**Option 1 — Qt Creator**
1. Open `VideoConverter.pro` in Qt Creator.
2. Select a kit.
3. Click **Build** (or the green **Run** button).

**Option 2 — Command line (qmake)**
```bash
qmake VideoConverter.pro
make          # on Windows with MinGW: mingw32-make
```
Then run the resulting executable.

> The code itself is cross-platform Qt/C++. The build artifacts produced during development used MinGW on Windows, but the same steps work on Linux/macOS as long as Qt 6 and FFmpeg are installed.

### Usage
1. Launch VideoConverter.
2. In **Input Address**, enter the full path to the source video.
3. In **Output Address**, enter the full path (including filename and extension) for the converted file.
4. *(Optional)* In **Watermark**, enter text to overlay on the video.
5. Click **Start**. Progress and FFmpeg's log appear in the **Log** panel; a dialog reports success or failure when it's done.

### Project Structure
```
VideoConverter/
├── VideoConverter.pro   # qmake project file
├── main.cpp             # Application entry point
├── mainwindow.h         # MainWindow class declaration
├── mainwindow.cpp       # MainWindow implementation (FFmpeg process handling)
├── mainwindow.ui        # Qt Designer UI form
├── .gitignore
├── LICENSE
└── README.md
```

### Known Limitations
- The progress bar is a rough estimate — it counts `time=` lines in FFmpeg's log rather than computing a true percentage from the video's actual duration.
- Input/output paths are typed manually; there's no file-picker dialog yet.
- The window uses a fixed (absolute-position) layout, so resizing the window doesn't reflow the widgets.

### License
This project is licensed under the MIT License — see [LICENSE](LICENSE) for details.

---

<a name="persian"></a>
## فارسی

### معرفی
VideoConverter یک اپلیکیشن دسکتاپ کوچک با Qt6 است که به‌عنوان رابط گرافیکی برای [FFmpeg](https://ffmpeg.org/) عمل می‌کند. مسیر ویدیوی ورودی رو مشخص می‌کنی، مسیر خروجی رو انتخاب می‌کنی، در صورت تمایل یک متن واترمارک اضافه می‌کنی، و برنامه FFmpeg رو در پس‌زمینه اجرا می‌کند — همراه با نمایش لاگ و پیشرفت به‌صورت زنده.

### امکانات
- تبدیل فایل ویدیو با FFmpeg، فقط با وارد کردن مسیر ورودی و خروجی
- افزودن اختیاری متن واترمارک روی ویدیو (با فیلتر `drawtext` از FFmpeg)
- نمایش زنده‌ی لاگ خروجی FFmpeg داخل برنامه
- نوار پیشرفت به‌همراه پیام موفقیت/خطا در پایان تبدیل


### پیش‌نیازها
- Qt 6 (ماژول‌های Core، Gui، Widgets)
- کامپایلری سازگار با C++17 (MinGW، MSVC، GCC یا Clang)
- نصب بودن [FFmpeg](https://ffmpeg.org/download.html) و در دسترس بودن آن در `PATH` سیستم — برنامه دستور `ffmpeg` را مستقیماً به‌عنوان یک پروسه‌ی خارجی صدا می‌زند

### شروع کار

**گزینه ۱ — Qt Creator**
۱. فایل `VideoConverter.pro` را در Qt Creator باز کن.
۲. یک kit انتخاب کن.
۳. روی **Build** (یا دکمه‌ی سبز **Run**) بزن.

**گزینه ۲ — خط فرمان (qmake)**
```bash
qmake VideoConverter.pro
make          # در ویندوز با MinGW: mingw32-make
```
سپس فایل اجرایی ساخته‌شده را اجرا کن.

> خود کد کاملاً مستقل از سیستم‌عامل (cross-platform) است. فایل‌های build که در حین توسعه ساخته شدن با MinGW روی ویندوز بودن، ولی همین مراحل روی Linux/macOS هم جواب می‌دهد، به شرطی که Qt 6 و FFmpeg نصب باشند.

### نحوه استفاده
۱. برنامه را اجرا کن.
۲. در فیلد **Input Address** مسیر کامل فایل ویدیوی ورودی را وارد کن.
۳. در فیلد **Output Address** مسیر کامل خروجی (همراه با نام فایل و پسوند) را وارد کن.
۴. *(اختیاری)* در فیلد **Watermark** متنی که می‌خواهی روی ویدیو نوشته شود را وارد کن.
۵. روی **Start** بزن. پیشرفت و لاگ FFmpeg در بخش **Log** نمایش داده می‌شود؛ در پایان یک پیام موفقیت یا خطا نشان داده می‌شود.

### ساختار پروژه
```
VideoConverter/
├── VideoConverter.pro   # فایل پروژه qmake
├── main.cpp             # نقطه‌ی ورود برنامه
├── mainwindow.h         # تعریف کلاس MainWindow
├── mainwindow.cpp       # پیاده‌سازی MainWindow (مدیریت پروسه‌ی FFmpeg)
├── mainwindow.ui        # فرم رابط کاربری Qt Designer
├── .gitignore
├── LICENSE
└── README.md
```

### محدودیت‌های شناخته‌شده
- نوار پیشرفت یک تخمین تقریبی است — بر اساس شمارش خطوط `time=` در لاگ FFmpeg، نه محاسبه‌ی درصد واقعی بر اساس مدت‌زمان واقعی ویدیو.
- مسیرهای ورودی و خروجی باید دستی تایپ شوند؛ فعلاً دکمه‌ی انتخاب فایل (file picker) وجود ندارد.
- چیدمان پنجره ثابت (مبتنی بر مختصات مطلق) است، پس تغییر اندازه‌ی پنجره باعث جابه‌جایی درست عناصر نمی‌شود.

### لایسنس
این پروژه تحت لایسنس MIT منتشر شده — برای جزئیات به فایل [LICENSE](LICENSE) مراجعه کن.
