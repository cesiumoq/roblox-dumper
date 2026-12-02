/*                       cesium dumper

/*                  https://roblox-dump.vercel.app

/*  Total Offsets   :  422

/*  Dumped At       : 16:11 02/12/2026 (GMT)

/*  Dumped In       : 175,7s

*/
#pragma once
#include <cstdint>
#include <string>

namespace Offsets {
    inline std::string ClientVersion = "version-a6be0dc9d0dd480e";

    namespace AirProperties {
        inline constexpr uintptr_t AirDensity = 0x18;
        inline constexpr uintptr_t GlobalWind = 0x3C;
    }
    namespace AnimationTrack {
        inline constexpr uintptr_t Animation = 0xA0;
        inline constexpr uintptr_t Animator = 0xF8;
        inline constexpr uintptr_t IsPlaying = 0xA48;
        inline constexpr uintptr_t Looped = 0xCD;
        inline constexpr uintptr_t Speed = 0xBC;
        inline constexpr uintptr_t TimePosition = 0xC0;
    }
    namespace Animator {
        inline constexpr uintptr_t ActiveAnimations = 0x920;
    }
    namespace Atmosphere {
        inline constexpr uintptr_t Color = 0xA0;
        inline constexpr uintptr_t Decay = 0xAC;
        inline constexpr uintptr_t Density = 0xB8;
        inline constexpr uintptr_t Glare = 0xBC;
        inline constexpr uintptr_t Haze = 0xC0;
        inline constexpr uintptr_t Offset = 0xC4;
    }
    namespace Attachment {
        inline constexpr uintptr_t Position = 0xAC;
    }
    namespace BasePart {
        inline constexpr uintptr_t CastShadow = 0x120;
        inline constexpr uintptr_t Color3 = 0x11C;
        inline constexpr uintptr_t Locked = 0x121;
        inline constexpr uintptr_t Massless = 0x122;
        inline constexpr uintptr_t Primitive = 0x178;
        inline constexpr uintptr_t Reflectance = 0xF4;
        inline constexpr uintptr_t Shape = 0x1C0;
        inline constexpr uintptr_t Transparency = 0x118;
    }
    namespace Beam {
        inline constexpr uintptr_t Attachment0 = 0x148;
        inline constexpr uintptr_t Attachment1 = 0x158;
        inline constexpr uintptr_t Brightness = 0x168;
        inline constexpr uintptr_t CurveSize0 = 0x16C;
        inline constexpr uintptr_t CurveSize1 = 0x170;
        inline constexpr uintptr_t LightEmission = 0x174;
        inline constexpr uintptr_t LightInfluence = 0x178;
        inline constexpr uintptr_t Texture = 0x128;
        inline constexpr uintptr_t TextureLength = 0x184;
        inline constexpr uintptr_t TextureSpeed = 0x18C;
        inline constexpr uintptr_t Width0 = 0x190;
        inline constexpr uintptr_t Width1 = 0x194;
        inline constexpr uintptr_t ZOffset = 0x198;
    }
    namespace BloomEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Intensity = 0xA0;
        inline constexpr uintptr_t Size = 0xA4;
        inline constexpr uintptr_t Threshold = 0xA8;
    }
    namespace BlurEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Size = 0xA0;
    }
    namespace ByteCode {
        inline constexpr uintptr_t Pointer = 0x18;
        inline constexpr uintptr_t Size = 0x28;
    }
    namespace CachedItem {
        inline constexpr uintptr_t FileMeshData = 0x28;
    }
    namespace Camera {
        inline constexpr uintptr_t CameraSubject = 0xB0;
        inline constexpr uintptr_t CameraType = 0x120;
        inline constexpr uintptr_t FieldOfView = 0x128;
        inline constexpr uintptr_t ImagePlaneDepth = 0x2D4;
        inline constexpr uintptr_t Position = 0x0;
        inline constexpr uintptr_t Rotation = 0x0;
        inline constexpr uintptr_t Viewport = 0x284;
        inline constexpr uintptr_t ViewportSize = 0x2C4;
    }
    namespace CharacterMesh {
        inline constexpr uintptr_t BaseTextureId = 0xB0;
        inline constexpr uintptr_t BodyPart = 0x130;
        inline constexpr uintptr_t MeshId = 0xE0;
        inline constexpr uintptr_t OverlayTextureId = 0x110;
    }
    namespace ClickDetector {
        inline constexpr uintptr_t MaxActivationDistance = 0xD0;
        inline constexpr uintptr_t MouseIcon = 0xB0;
    }
    namespace Clothing {
        inline constexpr uintptr_t Color3 = 0x108;
        inline constexpr uintptr_t Template = 0xE8;
    }
    namespace ColorCorrectionEffect {
        inline constexpr uintptr_t Brightness = 0xDC;
        inline constexpr uintptr_t Contrast = 0xE4;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t TintColor = 0xD0;
    }
    namespace ColorGradingEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t TonemapperPreset = 0xA0;
    }
    namespace DataModel {
        inline constexpr uintptr_t CreatorId = 0x0;
        inline constexpr uintptr_t GameId = 0x0;
        inline constexpr uintptr_t GameLoaded = 0x5B8;
        inline constexpr uintptr_t JobId = 0x108;
        inline constexpr uintptr_t PlaceId = 0x0;
        inline constexpr uintptr_t PlaceVersion = 0x1BC;
        inline constexpr uintptr_t PrimitiveCount = 0x1A5;
        inline constexpr uintptr_t ScriptContext = 0x440;
        inline constexpr uintptr_t ServerIP = 0x5A0;
        inline constexpr uintptr_t ToRenderView1 = 0x1D8;
        inline constexpr uintptr_t ToRenderView2 = 0x8;
        inline constexpr uintptr_t ToRenderView3 = 0x28;
        inline constexpr uintptr_t Workspace = 0x168;
    }
    namespace DepthOfFieldEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t FarIntensity = 0xA0;
        inline constexpr uintptr_t FocusDistance = 0xA4;
        inline constexpr uintptr_t InFocusRadius = 0xA8;
        inline constexpr uintptr_t NearIntensity = 0xAC;
    }
    namespace DragDetector {
        inline constexpr uintptr_t ActivatedCursorIcon = 0x188;
        inline constexpr uintptr_t CursorIcon = 0xB0;
        inline constexpr uintptr_t MaxActivationDistance = 0xD0;
        inline constexpr uintptr_t MaxDragAngle = 0x270;
        inline constexpr uintptr_t MaxDragTranslation = 0x234;
        inline constexpr uintptr_t MaxForce = 0x274;
        inline constexpr uintptr_t MaxTorque = 0x278;
        inline constexpr uintptr_t MinDragAngle = 0x27C;
        inline constexpr uintptr_t MinDragTranslation = 0x240;
        inline constexpr uintptr_t ReferenceInstance = 0x1B8;
        inline constexpr uintptr_t Responsiveness = 0x288;
    }
    namespace FakeDataModel {
        inline constexpr uintptr_t Pointer = 0x8F64F10;
        inline constexpr uintptr_t RealDataModel = 0x1F8;
    }
    namespace FileMeshData {
        inline constexpr uintptr_t AABBMax = 0x18C;
        inline constexpr uintptr_t AABBMin = 0x180;
        inline constexpr uintptr_t Faces = 0x30;
        inline constexpr uintptr_t FacesEnd = 0x38;
        inline constexpr uintptr_t Vertices = 0x0;
        inline constexpr uintptr_t VerticesEnd = 0x8;
    }
    namespace Functions {
        inline constexpr uintptr_t PrintIdentity = 0x4380FD0;
    }
    namespace GuiBase2D {
        inline constexpr uintptr_t AbsolutePosition = 0xF4;
        inline constexpr uintptr_t AbsoluteRotation = 0xD0;
        inline constexpr uintptr_t AbsoluteSize = 0x0;
    }
    namespace GuiObject {
        inline constexpr uintptr_t BackgroundColor3 = 0x2D8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2E4;
        inline constexpr uintptr_t BorderColor3 = 0x2E4;
        inline constexpr uintptr_t Image = 0x670;
        inline constexpr uintptr_t LayoutOrder = 0x314;
        inline constexpr uintptr_t Position = 0x2A8;
        inline constexpr uintptr_t RichText = 0x7C8;
        inline constexpr uintptr_t Rotation = 0xD0;
        inline constexpr uintptr_t ScreenGui_Enabled = 0x0;
        inline constexpr uintptr_t Size = 0x2C8;
        inline constexpr uintptr_t Text = 0xA30;
        inline constexpr uintptr_t TextColor3 = 0xAE0;
        inline constexpr uintptr_t Visible = 0x72D;
        inline constexpr uintptr_t ZIndex = 0x33C;
    }
    namespace HandleAdornment {
        inline constexpr uintptr_t CFrame = 0x100;
    }
    namespace Humanoid {
        inline constexpr uintptr_t AutoJumpEnabled = 0x1CC;
        inline constexpr uintptr_t AutoRotate = 0x1CD;
        inline constexpr uintptr_t AutomaticScalingEnabled = 0x1CE;
        inline constexpr uintptr_t BreakJointsOnDeath = 0x1D0;
        inline constexpr uintptr_t CameraOffset = 0x110;
        inline constexpr uintptr_t DisplayDistanceType = 0x174;
        inline constexpr uintptr_t DisplayName = 0xA0;
        inline constexpr uintptr_t EvaluateStateMachine = 0x1D1;
        inline constexpr uintptr_t FloorMaterial = 0x178;
        inline constexpr uintptr_t Health = 0x184;
        inline constexpr uintptr_t HealthDisplayDistance = 0x17C;
        inline constexpr uintptr_t HealthDisplayType = 0x180;
        inline constexpr uintptr_t HipHeight = 0x0;
        inline constexpr uintptr_t HumanoidRootPart = 0x460;
        inline constexpr uintptr_t HumanoidState = 0x8A8;
        inline constexpr uintptr_t HumanoidStateID = 0x20;
        inline constexpr uintptr_t IsWalking = 0xA3E;
        inline constexpr uintptr_t Jump = 0x1D4;
        inline constexpr uintptr_t JumpHeight = 0x198;
        inline constexpr uintptr_t JumpPower = 0x19C;
        inline constexpr uintptr_t MaxHealth = 0x1A0;
        inline constexpr uintptr_t MaxSlopeAngle = 0x1A4;
        inline constexpr uintptr_t MoveDirection = 0x134;
        inline constexpr uintptr_t MoveToPart = 0x100;
        inline constexpr uintptr_t MoveToPoint = 0x158;
        inline constexpr uintptr_t NameDisplayDistance = 0x1A8;
        inline constexpr uintptr_t NameOcclusion = 0x1AC;
        inline constexpr uintptr_t PlatformStand = 0x1D5;
        inline constexpr uintptr_t PlatformStatePointer = 0x0;
        inline constexpr uintptr_t RequiresNeck = 0x1D6;
        inline constexpr uintptr_t RigType = 0x1B8;
        inline constexpr uintptr_t SeatPart = 0xF0;
        inline constexpr uintptr_t Sit = 0x1D6;
        inline constexpr uintptr_t TargetPoint = 0x140;
        inline constexpr uintptr_t UseJumpPower = 0x1D9;
        inline constexpr uintptr_t WalkTimer = 0x0;
        inline constexpr uintptr_t Walkspeed = 0x1C8;
        inline constexpr uintptr_t WalkspeedCheck = 0x39C;
    }
    namespace Instance {
        inline constexpr uintptr_t ChildrenEnd = 0x8;
        inline constexpr uintptr_t ChildrenStart = 0x70;
        inline constexpr uintptr_t ClassBase = 0x1B8;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t ClassName = 0x8;
        inline constexpr uintptr_t FireTouchInterest = 0xA028F0;
        inline constexpr uintptr_t Name = 0x0;
        inline constexpr uintptr_t NameContainer = 0x68;
        inline constexpr uintptr_t Parent = 0x60;
        inline constexpr uintptr_t This = 0x8;
    }
    namespace JointInstance {
        inline constexpr uintptr_t Part0 = 0x100;
        inline constexpr uintptr_t Part1 = 0x110;
    }
    namespace LRUHolder {
        inline constexpr uintptr_t MemEnforcedLRUCache = 0x20;
    }
    namespace LRUNode {
        inline constexpr uintptr_t AssetID = 0x10;
        inline constexpr uintptr_t CachedItem = 0x38;
        inline constexpr uintptr_t Next = 0x0;
    }
    namespace Lighting {
        inline constexpr uintptr_t Ambient = 0xB8;
        inline constexpr uintptr_t Brightness = 0x100;
        inline constexpr uintptr_t ClockTime = 0xB0;
        inline constexpr uintptr_t ColorShift_Bottom = 0xC4;
        inline constexpr uintptr_t ColorShift_Top = 0xD0;
        inline constexpr uintptr_t EnvironmentDiffuseScale = 0x104;
        inline constexpr uintptr_t EnvironmentSpecularScale = 0x108;
        inline constexpr uintptr_t ExposureCompensation = 0x10C;
        inline constexpr uintptr_t FogColor = 0xDC;
        inline constexpr uintptr_t FogEnd = 0x114;
        inline constexpr uintptr_t FogStart = 0x118;
        inline constexpr uintptr_t GeographicLatitude = 0x11C;
        inline constexpr uintptr_t GlobalShadows = 0x132;
        inline constexpr uintptr_t GradientBottom = 0x180;
        inline constexpr uintptr_t GradientTop = 0x140;
        inline constexpr uintptr_t LightColor = 0x14C;
        inline constexpr uintptr_t LightDirection = 0x158;
        inline constexpr uintptr_t MoonPosition = 0x174;
        inline constexpr uintptr_t OutdoorAmbient = 0xE8;
        inline constexpr uintptr_t Sky = 0x1B8;
        inline constexpr uintptr_t Source = 0x164;
        inline constexpr uintptr_t SunPosition = 0x168;
    }
    namespace LocalScript {
        inline constexpr uintptr_t ByteCode = 0x0;
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t Hash = 0x188;
    }
    namespace MaterialColors {
        inline constexpr uintptr_t Asphalt = 0x30;
        inline constexpr uintptr_t Basalt = 0x27;
        inline constexpr uintptr_t Brick = 0xF;
        inline constexpr uintptr_t Cobblestone = 0x33;
        inline constexpr uintptr_t Concrete = 0xC;
        inline constexpr uintptr_t CrackedLava = 0x2D;
        inline constexpr uintptr_t Glacier = 0x1B;
        inline constexpr uintptr_t Grass = 0x6;
        inline constexpr uintptr_t Ground = 0x2A;
        inline constexpr uintptr_t Ice = 0x36;
        inline constexpr uintptr_t LeafyGrass = 0x39;
        inline constexpr uintptr_t Limestone = 0x3F;
        inline constexpr uintptr_t Mud = 0x24;
        inline constexpr uintptr_t Pavement = 0x42;
        inline constexpr uintptr_t Rock = 0x18;
        inline constexpr uintptr_t Salt = 0x3C;
        inline constexpr uintptr_t Sand = 0x12;
        inline constexpr uintptr_t Sandstone = 0x21;
        inline constexpr uintptr_t Slate = 0x9;
        inline constexpr uintptr_t Snow = 0x1E;
        inline constexpr uintptr_t WoodPlanks = 0x15;
    }
    namespace MemEnforcedLRUCache {
        inline constexpr uintptr_t Head = 0x8;
    }
    namespace MeshContentProvider {
        inline constexpr uintptr_t LRUHolder = 0xC0;
    }
    namespace MeshPart {
        inline constexpr uintptr_t MeshId = 0x310;
        inline constexpr uintptr_t MeshSize = 0x208;
        inline constexpr uintptr_t Texture = 0x340;
    }
    namespace Misc {
        inline constexpr uintptr_t Adornee = 0xD8;
        inline constexpr uintptr_t AnimationId = 0xA8;
        inline constexpr uintptr_t PrintIdentity = 0x206C4A0;
        inline constexpr uintptr_t RbxTransportConnection = 0x7221AB8;
        inline constexpr uintptr_t StringLength = 0x10;
        inline constexpr uintptr_t UnregisteredValueGetSet = 0x72A7BC8;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace Model {
        inline constexpr uintptr_t PrimaryPart = 0x248;
        inline constexpr uintptr_t Scale = 0x134;
    }
    namespace ModuleScript {
        inline constexpr uintptr_t ByteCode = 0x0;
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t Hash = 0x0;
        inline constexpr uintptr_t IsCoreScript = 0x0;
    }
    namespace MouseService {
        inline constexpr uintptr_t InputObject = 0xE8;
        inline constexpr uintptr_t InputObject2 = 0xF8;
        inline constexpr uintptr_t MousePosition = 0xBC;
        inline constexpr uintptr_t SensitivityPointer = 0x0;
    }
    namespace Offsets {
        inline constexpr uintptr_t AirDensity = 0x18;
        inline constexpr uintptr_t GlobalWind = 0x3C;
    }
    namespace ParticleEmitter {
        inline constexpr uintptr_t Acceleration = 0x4E8;
        inline constexpr uintptr_t Brightness = 0x544;
        inline constexpr uintptr_t Drag = 0x548;
        inline constexpr uintptr_t Lifetime = 0x50C;
        inline constexpr uintptr_t LightEmission = 0x560;
        inline constexpr uintptr_t LightInfluence = 0x564;
        inline constexpr uintptr_t Rate = 0x570;
        inline constexpr uintptr_t RotSpeed = 0x514;
        inline constexpr uintptr_t Rotation = 0x51C;
        inline constexpr uintptr_t Speed = 0x524;
        inline constexpr uintptr_t SpreadAngle = 0x52C;
        inline constexpr uintptr_t Texture = 0x498;
        inline constexpr uintptr_t TimeScale = 0x584;
        inline constexpr uintptr_t VelocityInheritance = 0x588;
        inline constexpr uintptr_t ZOffset = 0x58C;
    }
    namespace Player {
        inline constexpr uintptr_t AccountAge = 0x384;
        inline constexpr uintptr_t CameraMode = 0x398;
        inline constexpr uintptr_t DisplayName = 0x120;
        inline constexpr uintptr_t HealthDisplayDistance = 0x3C0;
        inline constexpr uintptr_t LocalPlayer = 0x118;
        inline constexpr uintptr_t LocaleId = 0x0;
        inline constexpr uintptr_t MaxZoomDistance = 0x390;
        inline constexpr uintptr_t MinZoomDistance = 0x394;
        inline constexpr uintptr_t ModelInstance = 0x2C0;
        inline constexpr uintptr_t Mouse = 0x1330;
        inline constexpr uintptr_t NameDisplayDistance = 0x3D0;
        inline constexpr uintptr_t Team = 0x300;
        inline constexpr uintptr_t TeamColor = 0x3D8;
        inline constexpr uintptr_t UserId = 0xB8;
    }
    namespace PlayerConfigurer {
        inline constexpr uintptr_t Pointer = 0x0;
    }
    namespace PlayerMouse {
        inline constexpr uintptr_t Icon = 0xB0;
        inline constexpr uintptr_t Workspace = 0x138;
    }
    namespace Primitive {
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xEC;
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xE0;
        inline constexpr uintptr_t Flags = 0x1BE;
        inline constexpr uintptr_t Material = 0x256;
        inline constexpr uintptr_t Owner = 0x220;
        inline constexpr uintptr_t Position = 0xD4;
        inline constexpr uintptr_t Rotation = 0xB0;
        inline constexpr uintptr_t Size = 0x1C4;
        inline constexpr uintptr_t Validate = 0x6;
    }
    namespace PrimitiveFlags {
        inline constexpr uintptr_t Anchored = 0x2;
        inline constexpr uintptr_t CanCollide = 0x8;
        inline constexpr uintptr_t CanQuery = 0x20;
        inline constexpr uintptr_t CanTouch = 0x10;
    }
    namespace ProximityPrompt {
        inline constexpr uintptr_t ActionText = 0x98;
        inline constexpr uintptr_t Enabled = 0x11E;
        inline constexpr uintptr_t GamepadKeyCode = 0x104;
        inline constexpr uintptr_t HoldDuration = 0x108;
        inline constexpr uintptr_t KeyCode = 0x10C;
        inline constexpr uintptr_t MaxActivationDistance = 0x110;
        inline constexpr uintptr_t ObjectText = 0xB8;
        inline constexpr uintptr_t RequiresLineOfSight = 0x11F;
    }
    namespace RakNet {
        inline constexpr uintptr_t ConvertItemEnumToString = 0x4A838B0;
        inline constexpr uintptr_t RakPeer = 0x71BC600;
    }
    namespace Raycast {
        inline constexpr uintptr_t FastClusterEntity = 0x7220F20;
    }
    namespace RbxTransport {
        inline constexpr uintptr_t ClientSend = 0x3FF1330;
        inline constexpr uintptr_t GetConnectionErrorName = 0x5550180;
        inline constexpr uintptr_t RbxTransportConnection = 0x7221AB8;
        inline constexpr uintptr_t RtcAppConnection = 0x71B04B8;
    }
    namespace RenderJob {
        inline constexpr uintptr_t FakeDataModel = 0x38;
        inline constexpr uintptr_t RealDataModel = 0x1F0;
        inline constexpr uintptr_t RenderView = 0x1E0;
    }
    namespace RenderView {
        inline constexpr uintptr_t DeviceD3D11 = 0x0;
        inline constexpr uintptr_t LightingValid = 0x0;
        inline constexpr uintptr_t SkyValid = 0x0;
        inline constexpr uintptr_t VisualEngine = 0x0;
    }
    namespace RunService {
        inline constexpr uintptr_t HeartbeatFPS = 0xDC;
        inline constexpr uintptr_t HeartbeatTask = 0x1F8;
    }
    namespace Script {
        inline constexpr uintptr_t ByteCode = 0x0;
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t Hash = 0x188;
    }
    namespace ScriptContext {
        inline constexpr uintptr_t LuaState = 0x200;
        inline constexpr uintptr_t LuaStateAlt = 0x208;
        inline constexpr uintptr_t RequireBypass = 0x0;
        inline constexpr uintptr_t VTable = 0x7198958;
        inline constexpr uintptr_t VTableSub = 0x726A228;
        inline constexpr uintptr_t VTableSubSlot = 0x98;
    }
    namespace Seat {
        inline constexpr uintptr_t Occupant = 0x200;
    }
    namespace Sky {
        inline constexpr uintptr_t DrawCubeCall = 0x3CCF420;
        inline constexpr uintptr_t DrawSkyEnv = 0x3CCF420;
        inline constexpr uintptr_t DrawSkyPixel = 0x3CCF420;
        inline constexpr uintptr_t DrawStars = 0x3CCF420;
        inline constexpr uintptr_t DrawSun = 0x3CCF420;
        inline constexpr uintptr_t MoonAngularSize = 0x22C;
        inline constexpr uintptr_t MoonTextureId = 0xB0;
        inline constexpr uintptr_t SkyboxBk = 0xE0;
        inline constexpr uintptr_t SkyboxDn = 0x110;
        inline constexpr uintptr_t SkyboxFt = 0x140;
        inline constexpr uintptr_t SkyboxLf = 0x170;
        inline constexpr uintptr_t SkyboxOrientation = 0x220;
        inline constexpr uintptr_t SkyboxRt = 0x1A0;
        inline constexpr uintptr_t SkyboxUp = 0x1D0;
        inline constexpr uintptr_t StarCount = 0x230;
        inline constexpr uintptr_t SunAngularSize = 0x224;
        inline constexpr uintptr_t SunTextureId = 0x200;
    }
    namespace Sound {
        inline constexpr uintptr_t IsPlaying = 0x118;
        inline constexpr uintptr_t Looped = 0x115;
        inline constexpr uintptr_t PlaybackSpeed = 0xFC;
        inline constexpr uintptr_t RollOffMaxDistance = 0x100;
        inline constexpr uintptr_t RollOffMinDistance = 0x104;
        inline constexpr uintptr_t SoundGroup = 0xD0;
        inline constexpr uintptr_t SoundId = 0xB0;
        inline constexpr uintptr_t Volume = 0x110;
    }
    namespace SpawnLocation {
        inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x3D;
        inline constexpr uintptr_t Enabled = 0x1D9;
        inline constexpr uintptr_t ForcefieldDuration = 0x1D0;
        inline constexpr uintptr_t Neutral = 0x1DA;
        inline constexpr uintptr_t TeamColor = 0x1D4;
    }
    namespace SpecialMesh {
        inline constexpr uintptr_t MeshId = 0xE0;
        inline constexpr uintptr_t Scale = 0xAC;
    }
    namespace StatsItem {
        inline constexpr uintptr_t Value = 0x98;
    }
    namespace SunRaysEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Intensity = 0xA0;
        inline constexpr uintptr_t Spread = 0xA4;
    }
    namespace SurfaceAppearance {
        inline constexpr uintptr_t AlphaMode = 0x1D8;
        inline constexpr uintptr_t Color = 0x1C0;
        inline constexpr uintptr_t ColorMap = 0xB0;
        inline constexpr uintptr_t EmissiveMaskContent = 0xE0;
        inline constexpr uintptr_t EmissiveStrength = 0x1DC;
        inline constexpr uintptr_t EmissiveTint = 0x1CC;
        inline constexpr uintptr_t MetalnessMap = 0x110;
        inline constexpr uintptr_t NormalMap = 0x140;
        inline constexpr uintptr_t RoughnessMap = 0x170;
    }
    namespace Task {
        inline constexpr uintptr_t TaskWait = 0x2075060;
    }
    namespace TaskScheduler {
        inline constexpr uintptr_t JobEnd = 0xD0;
        inline constexpr uintptr_t JobName = 0x18;
        inline constexpr uintptr_t JobStart = 0xC8;
        inline constexpr uintptr_t MaxFPS = 0x1000;
        inline constexpr uintptr_t Pointer = 0x8F17A58;
    }
    namespace Team {
        inline constexpr uintptr_t BrickColor = 0xA0;
    }
    namespace Terrain {
        inline constexpr uintptr_t GrassLength = 0x1D8;
        inline constexpr uintptr_t MaterialColors = 0x4A8;
        inline constexpr uintptr_t WaterColor = 0x1C8;
        inline constexpr uintptr_t WaterReflectance = 0x1E0;
        inline constexpr uintptr_t WaterTransparency = 0x1E4;
        inline constexpr uintptr_t WaterWaveSize = 0x1E8;
        inline constexpr uintptr_t WaterWaveSpeed = 0x1EC;
    }
    namespace Textures {
        inline constexpr uintptr_t Decal_Texture = 0x1C8;
        inline constexpr uintptr_t Texture_Texture = 0x1C8;
    }
    namespace Tool {
        inline constexpr uintptr_t CanBeDropped = 0x4A8;
        inline constexpr uintptr_t Enabled = 0x4A9;
        inline constexpr uintptr_t Grip = 0x49C;
        inline constexpr uintptr_t ManualActivationOnly = 0x4AA;
        inline constexpr uintptr_t RequiresHandle = 0x95;
        inline constexpr uintptr_t TextureId = 0x350;
        inline constexpr uintptr_t Tooltip = 0x458;
    }
    namespace UnionOperation {
        inline constexpr uintptr_t AssetId = 0x310;
    }
    namespace UserInputService {
        inline constexpr uintptr_t WindowInputState = 0x288;
    }
    namespace VehicleSeat {
        inline constexpr uintptr_t MaxSpeed = 0x210;
        inline constexpr uintptr_t SteerFloat = 0x214;
        inline constexpr uintptr_t ThrottleFloat = 0x218;
        inline constexpr uintptr_t Torque = 0x21C;
        inline constexpr uintptr_t TurnSpeed = 0x220;
    }
    namespace VisualEngine {
        inline constexpr uintptr_t Dimensions = 0xB10;
        inline constexpr uintptr_t FakeDataModel = 0xAF0;
        inline constexpr uintptr_t Pointer = 0x8A07518;
        inline constexpr uintptr_t RenderView = 0xC50;
        inline constexpr uintptr_t ViewMatrix = 0x1B0;
    }
    namespace Weld {
        inline constexpr uintptr_t Part0 = 0x100;
        inline constexpr uintptr_t Part1 = 0x110;
    }
    namespace WeldConstraint {
        inline constexpr uintptr_t Part0 = 0xA0;
        inline constexpr uintptr_t Part1 = 0xB0;
    }
    namespace WindowInputState {
        inline constexpr uintptr_t CapsLock = 0x40;
        inline constexpr uintptr_t CurrentTextBox = 0x48;
    }
    namespace Workspace {
        inline constexpr uintptr_t CurrentCamera = 0x4A8;
        inline constexpr uintptr_t DistributedGameTime = 0x4C8;
        inline constexpr uintptr_t ReadOnlyGravity = 0x9F8;
        inline constexpr uintptr_t World = 0x408;
    }
    namespace World {
        inline constexpr uintptr_t AirProperties = 0x228;
        inline constexpr uintptr_t FallenPartsDestroyHeight = 0x204;
        inline constexpr uintptr_t Gravity = 0x210;
        inline constexpr uintptr_t Primitives = 0x298;
        inline constexpr uintptr_t worldStepsPerSec = 0x870;
    }
}
