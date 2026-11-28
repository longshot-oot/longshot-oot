# longshot-oot

Team MagicBean's static ARM64-to-C recompilation platform (`MagicBeanDev/Longshot`, continuing *Hookshot*), building user-owned Switch 2 *Ocarina of Time* dumps into native Vulkan executables.
<img width="913" height="829" alt="images1_7779cd" src="https://github.com/user-attachments/assets/41c6a889-55c2-41d8-adac-98e0f377dd49" />
<img width="800" height="508" alt="images2_026944" src="https://github.com/user-attachments/assets/11ae1d6e-c039-430c-b801-e88d36a7fe87" />

## Stable Series Milestones (`v3.1.1`)

- [x] **Grass-Render Hotfix (`v3.1.1`)**: Resolved open-field grass framerate dips on top of the `+37%` Castle Town Market uplift (`v3.1.0`) and `+29%` baseline gain (`v3.0.0`).
- [x] **Preliminary Modding API**: Extends RomFS mod overrides and direct *Hookshot* save import/export via **Longshot Launcher**.
- [x] **High-Refresh Physics**: Fixed >60 FPS timing bugs for Epona jumps, Shadow Temple barges, water ripples, frozen Zoras, and cloth simulation.
- [x] **5K & Upscaling**: Native 21:9/32:9 aspect ratios, HDR, pre-bloom DLAA, DLSS, FSR 3.1/4, and 2x–8x frame generation.

```bash
cmake -B build && cmake --build build
./build/ini_check renderer/longshot_options.ini
```
<img width="3620" height="1993" alt="images3_1f96a8" src="https://github.com/user-attachments/assets/52e575f1-7150-4e82-8e02-c0f17a803e22" />
<img width="3497" height="1861" alt="images4_e8e7ee" src="https://github.com/user-attachments/assets/dedc5813-5ec1-42e2-9954-bb247f8edcc3" />

<details>
<summary>Native Vulkan Captures (6)</summary>

<img width="1212" height="641" alt="images5_9c24a5" src="https://github.com/user-attachments/assets/deeb178b-41a5-4677-80ba-15cdc7cfe7cd" />
<img width="499" height="304" alt="images6_ba68aa" src="https://github.com/user-attachments/assets/f7c2ad24-de59-46e2-8563-c1095be36faf" />

</details>
