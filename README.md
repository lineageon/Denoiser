# Denoiser

A lightweight VST3 audio plugin built with C++ and the JUCE framework. It implements real-time digital signal processing (DSP) to isolate vocals and clean background noise from audio recordings.

## Features
- Real-time background noise reduction / attenuation.
- Low-latency DSP filtering optimized for vocal tracking.
- Native VST3 compatibility for DAWs like FL Studio, Ableton Live, and Reaper.

---

## Prerequisites

Before building, ensure you have the following installed:
1. **Visual Studio** (with *Desktop development with C++* workload enabled).
2. **JUCE Framework (Projucer)**.

---

## Practical Build & Setup Guide

### Step 1: Open the Project Workspace
1. Clone or download this repository to your local machine.
2. Locate the project blueprint file: `Denoiser.jucer`.
3. Double-click `Denoiser.jucer` to open it inside the **Projucer** interface.

### Step 2: Export the Visual Studio Solution
1. Once inside Projucer, ensure your active exporter maps to your installed IDE version (e.g., **VisualStudio2026** or **Visual Studio 2022**).
2. Click the **Save Project and Open in IDE** button at the top. Projucer will automatically generate all necessary native platform files and launch Visual Studio for you.

### Step 3: Build the VST3 Binary
1. In Visual Studio, change the build configuration dropdown at the top from **Debug** to **Release** for optimal DSP performance.
2. Ensure your target architecture matches your system (e.g., **x64**).
3. Go to the top menu bar and click **Build > Build Solution** (or press `Ctrl + Shift + B`).
4. Once compilation finishes, your plugin file will be ready under:
   `Builds/VisualStudio2026/x64/Release/VST3/Denoiser.vst3`

---

## How to Use in Your DAW

1. Copy the generated `Denoiser.vst3` file.
2. Paste it directly into your system's default VST3 directory:
   - **Windows:** `C:\Program Files\Common Files\VST3\`
3. Open your Digital Audio Workstation (e.g., FL Studio, Ableton Live).
4. Run a quick plugin scan to refresh your library. 
5. Load **Denoiser** onto your vocal mixer track insert to start processing your audio.

---

## Repository Structure
- **/Source**: Core C++ DSP implementation, audio processors, and GUI editor windows.
- **/JuceLibraryCode**: Framework-generated header routing configurations.
- **Denoiser.jucer**: Comprehensive Projucer project layout file.
