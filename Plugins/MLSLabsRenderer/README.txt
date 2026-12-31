Pro_V2.1.3.0
1. Supports instanced rendering;
2. Fix the stuttering issue when playing .mlslabs format on desktop;
3. On Pico 4u, .mlslabs data with 100,000-level Gaussian points plays at a frame rate of 60fps+;
4. Fixed the abnormal color banding issue when playing .mlslabs format data on Pico 4u.
5. Significantly improve the rendering frame rate.
6. Android side supports dialog login.
7. Support login on pico.

Pro_V2.1.2.1
1. Compatible with Movie Render Queue. Supports rendering RGB images of Gaussian splatting and 3D content, as well as outputting Gaussian splatting RGBA images with alpha only.
2. Optimized and improved the Android rendering frame rate. On the Pico 4U, the average rendering frame rate for 100,000-level Gaussian points has been increased to 45fps+.
3. Optimized and improved the desktop version rendering frame rate.

Pro_V2.1.1.1
1. Support .mlslabs v3 format.

Pro_V2.1.0.1
1. Added an API for retrieving the current time.
2. Added frame-by-frame playback: forward playback stops when it reaches the first frame, and backward playback stops when it reaches the last frame.
3. Added AB loop playback.
4. Added playback speed control, with a speed range of 0.3x–3.0x.

Pro_V2.1.0.0
1. Rendering pipeline upgraded, with full support for Windows/Linux/Android, multi-GPU support, and support for Nvidia/AMD/mobile GPUs;
2. The packaged Android APK can be installed and run directly on Pico all-in-one headsets, and also supports streaming mode;
3. Simply install the plugin; no need to download Libtorch or other third-party libraries;
4. All platforms support ply/sog, ply sequences, and the volumetric video format .mlslabs.

Pro_V2.0.0.1_preview
1. Resolve the issue where Gaussian Splatting scenes cannot be rendered after packaging.
2. Fix the issue of flickering color patches that occurs when overlaying 3D meshes with Gaussian splatting in edit mode within the editor.

Pro_V2.0.0.0_preview
1. Uses Vulkan Gaussian Splatting rendering, supporting all features of Windows version 1.0.

Pro_V1.0.4.0
1. Update the progress bar prompt when importing Gaussian models.
2. Support importing and playing 4DGS data in the mlslabs format.
3. After entering PIE mode, there is no need for the Editor mode to perform Gaussian rendering and compositing, thereby improving the rendering frame rate of PIE mode.

Pro_V1.0.3.14
1. Fix the issue of forced re-login caused by expired tokens.
2. Resolve VR failure (right eye not rendering) bug.
3. Fix rendering holes caused by different blending orders in multi-Gaussian scenes.

Pro_V1.0.3.13
1. Resolved flickering issues and enhanced rendering quality.
2. Added support for Constrained Aspect Ratio.
3. Fixed an issue where toggling visibility failed in packaged builds.
4. Implemented linear depth to prevent depth overflow when zooming out, resolving incorrect occlusion of 3D meshes by the Gaussian scene.
5. Added Contrast adjustment: Use console command r.MLSLabs.Contrast (Default: 1.15).
Added Saturation adjustment: Use console command r.MLSLabs.Saturation (Default: 1.0).
6. Ubuntu 22.04 support for Gaussian Splatting rendering (performance/FPS par with Windows), For the plugin package, please make a separate inquiry via mlsmediaservice@mlslabs.com.cn.
7. Filter thumbnails in 3D preview viewports to avoid crowding all 3D viewports (inc. Asset Editor).
8. Support anti-aliasing on the edges of 3D meshes after blending Gaussian colors. For high-quality anti-aliasing, switch the anti-aliasing 
method to TSR. If you want to avoid flickering, change the anti-aliasing method to FXAA.
9. Support rendering Gaussian scenes in multiple viewports;
10. Support normal rendering for off-screen components such as SceneCapture.


Pro_V1.0.3.12
1. Supports login authentication, watermark removal for members, and subscription renewal reminders.
2. Supports nDisplay.

Pro_V1.0.3.10
1. Support login authentication.
2. Support ndisplay.

Pro_V1.0.2.10_beta
1. Supports .sog format Gaussian Splatting files.
2. Copy imported PLY data and use relative paths for references to ensure seamless packaging and distribution.
3. Update and calculate the bounding box after loading Gaussian data to ensure the coordinate gizmo displays correctly in the Editor.

Lite_V1.0.0.10_beta
1. Fixed an issue where colors appeared abnormal on Scaled Gaussian Splatting nodes.
2. Resolved the "access denied" error when deleting libraries (e.g., cublas64_12.dll) during the packaging process.
3. Fixed incorrect rotation of Gaussian characters when Pitch, Yaw, and Roll operations occur simultaneously.
4. Added support for rendering on non-primary GPUs (ID > 0) for multi-card systems.
5. Copy imported PLY data and use relative paths for references to ensure seamless packaging and distribution.
6. Update and calculate the bounding box after loading Gaussian data to ensure the coordinate gizmo displays correctly in the Editor.

Pro_V1.0.1.10_beta
1. Performance Boost: 120 FPS+ for 4DGS and 60 FPS+ for 7M+ Gaussians static scenes.
2. VR & Binocular Rendering: Native support for high-fidelity VR content.
3. Fixed an issue where colors appeared abnormal on Scaled Gaussian Splatting nodes.
4. Resolved the "access denied" error when deleting libraries (e.g., cublas64_12.dll) during the packaging process.
5. Added logo watermarking; note that paid removal of watermarks is not yet supported.
6. Fixed incorrect rotation of Gaussian characters when Pitch, Yaw, and Roll operations occur simultaneously.
7. Added support for rendering on non-primary GPUs (ID > 0) for multi-card systems.


Lite_V1.0.0.9_beta
1.Fixed blending artifacts caused by depth buffer resolution mismatch between Editor and Play modes.
2.Supports outputting logs to the Unreal Engine log file.

Lite_V1.0.0.8_beta
1.Support PLY files with sh_degree=0.
2.Fix significant frame rate drop and memory exhaustion when entering preview mode for newly added cameras.

Lite_V1.0.0.7_beta
1，Decouple the LibTorch library and prompt users to download it manually upon the first time using the plugin.
2,support ue 5.5,5.6,5.7.

Lite_V1.0.0.6_beta
1. fixed Repeatedly dragging to update the Gaussian Actor's transform causes the engine to crash. 

Lite_V1.0.0.5_beta

1.Standard PLY Support (Static): Supports importing standard .ply format static Gaussian Splatting scenes with high-efficiency rendering.

2.Volumetric Video (4DGS): Supports importing standard .ply sequence frames for volumetric video (4DGS) with high-efficiency rendering.

3.Quick Focus: Press the F key to quickly focus on and frame the Gaussian Actor in the viewport.

4.Sequencer Integration: Volumetric Video Actors support keyframe animation and timeline control within the Unreal Engine Sequencer.

5.DirectX 12: Full support for DX12 (DirectX 12) for modern rendering performance.

6.Shipping Support: Supports application packaging and distribution for Shipping builds.
