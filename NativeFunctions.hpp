// Auto-generated native function signatures.
//
// Return types and parameter types are READ from each call site's
// `calli` StandAloneSig, not inferred - the __N statics themselves
// are bare IntPtr and carry no type information.
#pragma once

namespace Native
{

    // engine2.dll+0x001D8ED0  (size 0x31)
    // managed: IntPtr ()
    // called from: CUtlBuffer.Create()
    typedef void* (__cdecl* CUtlBuffer_Create_t)(void);
    constexpr unsigned int CUtlBuffer_Create_RVA = 0x001D8ED0;

    // engine2.dll+0x001D8F10  (size 0x29)
    // managed: void (IntPtr)
    // called from: CUtlBuffer.System.IDisposable.Dispose()
    typedef void (__cdecl* CUtlBuffer_Dispose_t)(void*);
    constexpr unsigned int CUtlBuffer_Dispose_RVA = 0x001D8F10;

    // engine2.dll+0x001D0330  (size 0x12)
    // managed: IntPtr (IntPtr)
    // called from: CUtlBuffer.Base()
    typedef void* (__cdecl* CUtlBuffer_Base_t)(void*);
    constexpr unsigned int CUtlBuffer_Base_RVA = 0x001D0330;

    // engine2.dll+0x001D8F40  (size 0x12)
    // managed: int (IntPtr)
    // called from: CUtlBuffer.TellMaxPut()
    typedef int (__cdecl* CUtlBuffer_TellMaxPut_t)(void*);
    constexpr unsigned int CUtlBuffer_TellMaxPut_RVA = 0x001D8F40;

    // engine2.dll+0x001CA4F0  (size 0x29)
    // managed: void (IntPtr)
    // called from: CAnimationGroupBuilder.DeleteThis()
    typedef void (__cdecl* CnmtnGrpBldr_DeleteThis_t)(void*);
    constexpr unsigned int CnmtnGrpBldr_DeleteThis_RVA = 0x001CA4F0;

    // engine2.dll+0x001BFA30  (size 0x0)
    // managed: IntPtr ()
    // called from: CAnimationGroupBuilder.Create()
    typedef void* (__cdecl* CnmtnGrpBldr_Create_t)(void);
    constexpr unsigned int CnmtnGrpBldr_Create_RVA = 0x001BFA30;

    // engine2.dll+0x001CA610  (size 0xE0)
    // managed: int (IntPtr)
    // called from: CAnimationGroupBuilder.AddAnimation()
    typedef int (__cdecl* CnmtnGrpBldr_AddAnimation_t)(void*);
    constexpr unsigned int CnmtnGrpBldr_AddAnimation_RVA = 0x001CA610;

    // engine2.dll+0x001C4750  (size 0x29E)
    // managed: void (IntPtr, int, IntPtr, int)
    // called from: CAnimationGroupBuilder.AddFrame(nAnimation, pBoneTransforms, nNumBoneTransforms)
    typedef void (__cdecl* CnmtnGrpBldr_AddFrame_t)(void*, int, void*, int);
    constexpr unsigned int CnmtnGrpBldr_AddFrame_RVA = 0x001C4750;

    // engine2.dll+0x001CA710  (size 0x28)
    // managed: void (IntPtr, int, IntPtr)
    // called from: CAnimationGroupBuilder.SetName(nAnimation, pName)
    typedef void (__cdecl* CnmtnGrpBldr_SetName_t)(void*, int, void*);
    constexpr unsigned int CnmtnGrpBldr_SetName_RVA = 0x001CA710;

    // engine2.dll+0x001CA740  (size 0x20)
    // managed: void (IntPtr, int, float)
    // called from: CAnimationGroupBuilder.SetFrameRate(nAnimation, fps)
    typedef void (__cdecl* CnmtnGrpBldr_SetFrameRate_t)(void*, int, float);
    constexpr unsigned int CnmtnGrpBldr_SetFrameRate_RVA = 0x001CA740;

    // engine2.dll+0x001CA760  (size 0x26)
    // managed: void (IntPtr, int, int)
    // called from: CAnimationGroupBuilder.SetLooping(nAnimation, looping)
    typedef void (__cdecl* CnmtnGrpBldr_SetLooping_t)(void*, int, int);
    constexpr unsigned int CnmtnGrpBldr_SetLooping_RVA = 0x001CA760;

    // engine2.dll+0x001CA790  (size 0x26)
    // managed: void (IntPtr, int, int)
    // called from: CAnimationGroupBuilder.SetDelta(nAnimation, delta)
    typedef void (__cdecl* CnmtnGrpBldr_SetDelta_t)(void*, int, int);
    constexpr unsigned int CnmtnGrpBldr_SetDelta_RVA = 0x001CA790;

    // engine2.dll+0x001CA7C0  (size 0x26)
    // managed: void (IntPtr, int, int)
    // called from: CAnimationGroupBuilder.SetDisableInterpolation(nAnimation, disableInterpolation)
    typedef void (__cdecl* CnmtnGrpBldr_SetDisableInterpolation_t)(void*, int, int);
    constexpr unsigned int CnmtnGrpBldr_SetDisableInterpolation_RVA = 0x001CA7C0;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr, int)
    // called from: CAttachment.GetInfluenceName(index)
    typedef void* (__cdecl* CAttachment_GetInfluenceName_t)(void*, int);
    constexpr unsigned int CAttachment_GetInfluenceName_RVA = 0x001C9700;

    // engine2.dll+0x001CA820  (size 0x2C)
    // managed: Vector3 (IntPtr, int)
    // called from: CAttachment.GetInfluenceOffset(index)
    typedef Vector3 (__cdecl* CAttachment_GetInfluenceOffset_t)(void*, int);
    constexpr unsigned int CAttachment_GetInfluenceOffset_RVA = 0x001CA820;

    // engine2.dll+0x001CA850  (size 0x22)
    // managed: Rotation (IntPtr, int)
    // called from: CAttachment.GetInfluenceRotation(index)
    typedef Rotation (__cdecl* CAttachment_GetInfluenceRotation_t)(void*, int);
    constexpr unsigned int CAttachment_GetInfluenceRotation_RVA = 0x001CA850;

    // engine2.dll+0x001CA880  (size 0x78)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: CAttachment.get_m_name()
    typedef void* (__cdecl* Get__CAttachment_m_name_t)(void*);
    constexpr unsigned int Get__CAttachment_m_name_RVA = 0x001CA880;

    // engine2.dll+0x001CA900  (size 0x0)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: CAttachment.set_m_name(value)
    typedef void (__cdecl* Set__CAttachment_m_name_t)(void*, void*);
    constexpr unsigned int Set__CAttachment_m_name_RVA = 0x001CA900;

    // engine2.dll+0x001CA910  (size 0x0)
    // managed: byte (IntPtr)  [SuppressGCTransition]
    // called from: CAttachment.get_m_nInfluences()
    typedef unsigned char (__cdecl* Get__CAttachment_m_nInfluences_t)(void*);
    constexpr unsigned int Get__CAttachment_m_nInfluences_RVA = 0x001CA910;

    // engine2.dll+0x001CA920  (size 0x0)
    // managed: void (IntPtr, byte)  [SuppressGCTransition]
    // called from: CAttachment.set_m_nInfluences(value)
    typedef void (__cdecl* Set__CAttachment_m_nInfluences_t)(void*, unsigned char);
    constexpr unsigned int Set__CAttachment_m_nInfluences_RVA = 0x001CA920;

    // engine2.dll+0x001CA930  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CAttachment.get_m_bIgnoreRotation()
    typedef int (__cdecl* Get__CAttachment_m_bIgnoreRotation_t)(void*);
    constexpr unsigned int Get__CAttachment_m_bIgnoreRotation_RVA = 0x001CA930;

    // engine2.dll+0x001CA940  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CAttachment.set_m_bIgnoreRotation(value)
    typedef void (__cdecl* Set__CAttachment_m_bIgnoreRotation_t)(void*, int);
    constexpr unsigned int Set__CAttachment_m_bIgnoreRotation_RVA = 0x001CA940;

    // engine2.dll+0x00D87E70  (size 0x388)
    // managed: IntPtr ()  [SuppressGCTransition]
    // called from: CAudioMixBuffer.Create()
    typedef void* (__cdecl* CAudioMixBuffer_Create_t)(void);
    constexpr unsigned int CAudioMixBuffer_Create_RVA = 0x00D87E70;

    // engine2.dll+0x001CA990  (size 0x16)
    // managed: void (IntPtr)  [SuppressGCTransition]
    // called from: CAudioMixBuffer.System.IDisposable.Dispose()
    typedef void (__cdecl* CAudioMixBuffer_Dispose_t)(void*);
    constexpr unsigned int CAudioMixBuffer_Dispose_RVA = 0x001CA990;

    // engine2.dll+0x001CA9B0  (size 0x12)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: CAudioMixBuffer.GetDataPointer()
    typedef void* (__cdecl* CAudioMixBuffer_GetDataPointer_t)(void*);
    constexpr unsigned int CAudioMixBuffer_GetDataPointer_RVA = 0x001CA9B0;

    // engine2.dll+0x00D12B40  (size 0x0)
    // managed: void (IntPtr)  [SuppressGCTransition]
    // called from: CAudioMixBuffer.Silence()
    typedef void (__cdecl* CAudioMixBuffer_Silence_t)(void*);
    constexpr unsigned int CAudioMixBuffer_Silence_RVA = 0x00D12B40;

    // engine2.dll+0x00D10FF0  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: CAudioMixBuffer.AbsLevel()
    typedef float (__cdecl* CAudioMixBuffer_AbsLevel_t)(void*);
    constexpr unsigned int CAudioMixBuffer_AbsLevel_RVA = 0x00D10FF0;

    // engine2.dll+0x00D10F90  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: CAudioMixBuffer.AvergeLevel()
    typedef float (__cdecl* CAudioMixBuffer_AvergeLevel_t)(void*);
    constexpr unsigned int CAudioMixBuffer_AvergeLevel_RVA = 0x00D10F90;

    // engine2.dll+0x00D128E0  (size 0x0)
    // managed: void (IntPtr, float, float)  [SuppressGCTransition]
    // called from: CAudioMixBuffer.Ramp(flStart, flEnd)
    typedef void (__cdecl* CAudioMixBuffer_Ramp_t)(void*, float, float);
    constexpr unsigned int CAudioMixBuffer_Ramp_RVA = 0x00D128E0;

    // engine2.dll+0x00D877C0  (size 0x67D)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: CAudioMixBuffer.CopyFrom(addThis)
    typedef void (__cdecl* CAudioMixBuffer_CopyFrom_t)(void*, void*);
    constexpr unsigned int CAudioMixBuffer_CopyFrom_RVA = 0x00D877C0;

    // engine2.dll+0x00D12110  (size 0x0)
    // managed: void (IntPtr, IntPtr, float)  [SuppressGCTransition]
    // called from: CAudioMixBuffer.Mix(addThis, flScale)
    typedef void (__cdecl* CAudioMixBuffer_Mix_t)(void*, void*, float);
    constexpr unsigned int CAudioMixBuffer_Mix_RVA = 0x00D12110;

    // engine2.dll+0x00D12270  (size 0x0)
    // managed: void (IntPtr, IntPtr, float, float)  [SuppressGCTransition]
    // called from: CAudioMixBuffer.MixRamp(addThis, flScaleStart, flScaleEnd)
    typedef void (__cdecl* CAudioMixBuffer_MixRamp_t)(void*, void*, float, float);
    constexpr unsigned int CAudioMixBuffer_MixRamp_RVA = 0x00D12270;

    // engine2.dll+0x00D10900  (size 0x0)
    // managed: IntPtr (int)  [SuppressGCTransition]
    // called from: CAudioMixDeviceBuffers.Create(channels)
    typedef void* (__cdecl* CdMxDvcBffrs_Create_t)(int);
    constexpr unsigned int CdMxDvcBffrs_Create_RVA = 0x00D10900;

    // engine2.dll+0x001CA990  (size 0x16)
    // managed: void (IntPtr)  [SuppressGCTransition]
    // called from: CAudioMixDeviceBuffers.Destroy()
    typedef void (__cdecl* CdMxDvcBffrs_Destroy_t)(void*);
    constexpr unsigned int CdMxDvcBffrs_Destroy_RVA = 0x001CA990;

    // engine2.dll+0x001CAAE0  (size 0x19)
    // managed: IntPtr (IntPtr, int)  [SuppressGCTransition]
    // called from: CAudioMixDeviceBuffers.GetBuffer(i)
    typedef void* (__cdecl* CdMxDvcBffrs_GetBuffer_t)(void*, int);
    constexpr unsigned int CdMxDvcBffrs_GetBuffer_RVA = 0x001CAAE0;

    // engine2.dll+0x001CAB00  (size 0x1F)
    // managed: void (IntPtr)  [SuppressGCTransition]
    // called from: CAudioMixer.System.IDisposable.Dispose()
    typedef void (__cdecl* CAudioMixer_Dispose_t)(void*);
    constexpr unsigned int CAudioMixer_Dispose_RVA = 0x001CAB00;

    // engine2.dll+0x001CAB20  (size 0x16)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CAudioMixer.GetSamplePosition()
    typedef int (__cdecl* CAudioMixer_GetSamplePosition_t)(void*);
    constexpr unsigned int CAudioMixer_GetSamplePosition_RVA = 0x001CAB20;

    // engine2.dll+0x001CAB40  (size 0x1E)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CAudioMixer.ShouldContinueMixing()
    typedef int (__cdecl* CAudioMixer_ShouldContinueMixing_t)(void*);
    constexpr unsigned int CAudioMixer_ShouldContinueMixing_RVA = 0x001CAB40;

    // engine2.dll+0x001CAB60  (size 0x16)
    // managed: void (IntPtr, int)
    // called from: CAudioMixer.SetSamplePosition(position)
    typedef void (__cdecl* CAudioMixer_SetSamplePosition_t)(void*, int);
    constexpr unsigned int CAudioMixer_SetSamplePosition_RVA = 0x001CAB60;

    // engine2.dll+0x001CAB80  (size 0x16)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: CAudioMixer.SetSampleEnd(nEndSample)
    typedef void (__cdecl* CAudioMixer_SetSampleEnd_t)(void*, unsigned int);
    constexpr unsigned int CAudioMixer_SetSampleEnd_RVA = 0x001CAB80;

    // engine2.dll+0x001CABA0  (size 0x16)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CAudioMixer.DelayOrSkipSamples(nDelaySamples)
    typedef void (__cdecl* CAudioMixer_DelayOrSkipSamples_t)(void*, int);
    constexpr unsigned int CAudioMixer_DelayOrSkipSamples_RVA = 0x001CABA0;

    // engine2.dll+0x001CABC0  (size 0x1E)
    // managed: int (IntPtr)
    // called from: CAudioMixer.IsReadyToMix()
    typedef int (__cdecl* CAudioMixer_IsReadyToMix_t)(void*);
    constexpr unsigned int CAudioMixer_IsReadyToMix_RVA = 0x001CABC0;

    // engine2.dll+0x001CABE0  (size 0x16)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CAudioMixer.GetPositionForSave()
    typedef int (__cdecl* CAudioMixer_GetPositionForSave_t)(void*);
    constexpr unsigned int CAudioMixer_GetPositionForSave_RVA = 0x001CABE0;

    // engine2.dll+0x001CAC00  (size 0x16)
    // managed: void (IntPtr, int)
    // called from: CAudioMixer.SetPositionFromSaved(savedPosition)
    typedef void (__cdecl* CAudioMixer_SetPositionFromSaved_t)(void*, int);
    constexpr unsigned int CAudioMixer_SetPositionFromSaved_RVA = 0x001CAC00;

    // engine2.dll+0x001CAC20  (size 0x16)
    // managed: void (IntPtr, audio_source_indexstate_t*)
    // called from: CAudioMixer.UpdateMixerState(state)
    typedef void (__cdecl* CAudioMixer_UpdateMixerState_t)(void*, void*);
    constexpr unsigned int CAudioMixer_UpdateMixerState_RVA = 0x001CAC20;

    // engine2.dll+0x001CAC40  (size 0x29)
    // managed: audio_source_indexstate_t (IntPtr)
    // called from: CAudioMixer.GetIndexState()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef audio_source_indexstate_t (__cdecl* CAudioMixer_GetIndexState_t)(void*);
    constexpr unsigned int CAudioMixer_GetIndexState_RVA = 0x001CAC40;

    // engine2.dll+0x001CAC70  (size 0x16)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: CAudioMixer.GetSfxTable()
    typedef void* (__cdecl* CAudioMixer_GetSfxTable_t)(void*);
    constexpr unsigned int CAudioMixer_GetSfxTable_RVA = 0x001CAC70;

    // engine2.dll+0x001CAC90  (size 0x16)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CAudioMixer.GetSampleCount()
    typedef int (__cdecl* CAudioMixer_GetSampleCount_t)(void*);
    constexpr unsigned int CAudioMixer_GetSampleCount_RVA = 0x001CAC90;

    // engine2.dll+0x001CACB0  (size 0x3A)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CAudioMixer.GetChannelCount()
    typedef int (__cdecl* CAudioMixer_GetChannelCount_t)(void*);
    constexpr unsigned int CAudioMixer_GetChannelCount_RVA = 0x001CACB0;

    // engine2.dll+0x001CACF0  (size 0x1E)
    // managed: int (IntPtr, float)  [SuppressGCTransition]
    // called from: CAudioMixer.SetTimeScale(flTimeScale)
    typedef int (__cdecl* CAudioMixer_SetTimeScale_t)(void*, float);
    constexpr unsigned int CAudioMixer_SetTimeScale_RVA = 0x001CACF0;

    // engine2.dll+0x001CAD10  (size 0x1E)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CAudioMixer.EnableLooping(bEnable)
    typedef void (__cdecl* CAudioMixer_EnableLooping_t)(void*, int);
    constexpr unsigned int CAudioMixer_EnableLooping_RVA = 0x001CAD10;

    // engine2.dll+0x001CAD30  (size 0xEF)
    // managed: void (IntPtr, float, IntPtr)
    // called from: CAudioMixer.ReadToBuffer(pitch, buffers)
    typedef void (__cdecl* CAudioMixer_ReadToBuffer_t)(void*, float, void*);
    constexpr unsigned int CAudioMixer_ReadToBuffer_RVA = 0x001CAD30;

    // engine2.dll+0x001CAB00  (size 0x1F)
    // managed: void (IntPtr)
    // called from: CAudioProcessor.System.IDisposable.Dispose()
    typedef void (__cdecl* CAudioProcessor_Dispose_t)(void*);
    constexpr unsigned int CAudioProcessor_Dispose_RVA = 0x001CAB00;

    // engine2.dll+0x001CAE20  (size 0x16)
    // managed: void (IntPtr, IntPtr, IntPtr, int)
    // called from: CAudioProcessor.Process(pInput, pOutput, nChannelCount)
    typedef void (__cdecl* CAudioProcessor_Process_t)(void*, void*, void*, int);
    constexpr unsigned int CAudioProcessor_Process_RVA = 0x001CAE20;

    // engine2.dll+0x001CAE40  (size 0x1E)
    // managed: int (IntPtr, Sandbox.StringToken, float)
    // called from: CAudioProcessor.SetControlParameter(name, flValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef int (__cdecl* CAudioProcessor_SetControlParameter_t)(void*, Sandbox.StringToken, float);
    constexpr unsigned int CAudioProcessor_SetControlParameter_RVA = 0x001CAE40;

    // engine2.dll+0x001CAE60  (size 0x1E)
    // managed: int (IntPtr, Sandbox.StringToken, Sandbox.StringToken)
    // called from: CAudioProcessor.SetNameParameter(name, nNameValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef int (__cdecl* CAudioProcessor_SetNameParameter_t)(void*, Sandbox.StringToken, Sandbox.StringToken);
    constexpr unsigned int CAudioProcessor_SetNameParameter_RVA = 0x001CAE60;

    // engine2.dll+0x00309D80  (size 0x14D)
    // managed: IntPtr (int)
    // called from: CAudioProcessor.CreateDelay(channels)
    typedef void* (__cdecl* CAudioProcessor_CreateDelay_t)(int);
    constexpr unsigned int CAudioProcessor_CreateDelay_RVA = 0x00309D80;

    // engine2.dll+0x0030B690  (size 0x5B)
    // managed: IntPtr (int)
    // called from: CAudioProcessor.CreatePitchShift(channels)
    typedef void* (__cdecl* CAudioProcessor_CreatePitchShift_t)(int);
    constexpr unsigned int CAudioProcessor_CreatePitchShift_RVA = 0x0030B690;

    // engine2.dll+0x001CAEE0  (size 0x56)
    // managed: int (int, uint)
    // called from: CAudioStreamManaged.Create(nChannels, nSampleRate)
    typedef int (__cdecl* CdStrmMngd_Create_t)(int, unsigned int);
    constexpr unsigned int CdStrmMngd_Create_RVA = 0x001CAEE0;

    // engine2.dll+0x0030B4A0  (size 0x50)
    // managed: void (IntPtr)
    // called from: CAudioStreamManaged.Destroy()
    typedef void (__cdecl* CdStrmMngd_Destroy_t)(void*);
    constexpr unsigned int CdStrmMngd_Destroy_RVA = 0x0030B4A0;

    // engine2.dll+0x001CAF60  (size 0x19)
    // managed: void (IntPtr, IntPtr, uint, uint)
    // called from: CAudioStreamManaged.WriteAudioData(pData, nSampleCount, nChannels)
    typedef void (__cdecl* CdStrmMngd_WriteAudioData_t)(void*, void*, unsigned int, unsigned int);
    constexpr unsigned int CdStrmMngd_WriteAudioData_RVA = 0x001CAF60;

    // engine2.dll+0x001CAF80  (size 0x19)
    // managed: uint (IntPtr)
    // called from: CAudioStreamManaged.QueuedSampleCount()
    typedef unsigned int (__cdecl* CdStrmMngd_QueuedSampleCount_t)(void*);
    constexpr unsigned int CdStrmMngd_QueuedSampleCount_RVA = 0x001CAF80;

    // engine2.dll+0x001CAFA0  (size 0x19)
    // managed: uint (IntPtr)
    // called from: CAudioStreamManaged.MaxWriteSampleCount()
    typedef unsigned int (__cdecl* CdStrmMngd_MaxWriteSampleCount_t)(void*);
    constexpr unsigned int CdStrmMngd_MaxWriteSampleCount_RVA = 0x001CAFA0;

    // engine2.dll+0x001CAFC0  (size 0x19)
    // managed: uint (IntPtr)
    // called from: CAudioStreamManaged.LatencySamplesCount()
    typedef unsigned int (__cdecl* CdStrmMngd_LatencySamplesCount_t)(void*);
    constexpr unsigned int CdStrmMngd_LatencySamplesCount_RVA = 0x001CAFC0;

    // engine2.dll+0x001CAFE0  (size 0x19)
    // managed: void (IntPtr)
    // called from: CAudioStreamManaged.Pause()
    typedef void (__cdecl* CdStrmMngd_Pause_t)(void*);
    constexpr unsigned int CdStrmMngd_Pause_RVA = 0x001CAFE0;

    // engine2.dll+0x001CB000  (size 0x19)
    // managed: void (IntPtr)
    // called from: CAudioStreamManaged.Resume()
    typedef void (__cdecl* CdStrmMngd_Resume_t)(void*);
    constexpr unsigned int CdStrmMngd_Resume_RVA = 0x001CB000;

    // engine2.dll+0x001CB020  (size 0x19)
    // managed: void (IntPtr)
    // called from: CAudioStreamManaged.Close()
    typedef void (__cdecl* CdStrmMngd_Close_t)(void*);
    constexpr unsigned int CdStrmMngd_Close_RVA = 0x001CB020;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: CAudioStreamManaged.GetName()
    typedef void* (__cdecl* CdStrmMngd_GetName_t)(void*);
    constexpr unsigned int CdStrmMngd_GetName_RVA = 0x001C9700;

    // engine2.dll+0x001CB070  (size 0x19)
    // managed: IntPtr (IntPtr)
    // called from: CAudioStreamManaged.GetSfxTable()
    typedef void* (__cdecl* CdStrmMngd_GetSfxTable_t)(void*);
    constexpr unsigned int CdStrmMngd_GetSfxTable_RVA = 0x001CB070;

    // engine2.dll+0x001CB090  (size 0x4D)
    // managed: IntPtr ()  [SuppressGCTransition]
    // called from: CBinauralEffect.Create()
    typedef void* (__cdecl* CBinauralEffect_Create_t)(void);
    constexpr unsigned int CBinauralEffect_Create_RVA = 0x001CB090;

    // engine2.dll+0x001CB0E0  (size 0x46)
    // managed: void (IntPtr)  [SuppressGCTransition]
    // called from: CBinauralEffect.System.IDisposable.Dispose()
    typedef void (__cdecl* CBinauralEffect_Dispose_t)(void*);
    constexpr unsigned int CBinauralEffect_Dispose_RVA = 0x001CB0E0;

    // engine2.dll+0x001CB130  (size 0x46)
    // managed: void (IntPtr, Vector3*, float, int, IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: CBinauralEffect.Apply(localDirection, spatialBlend, useNearestInterpolation, input, output)
    typedef void (__cdecl* CBinauralEffect_Apply_t)(void*, void*, float, int, void*, void*);
    constexpr unsigned int CBinauralEffect_Apply_RVA = 0x001CB130;

    // engine2.dll+0x006731D0  (size 0xA)
    // managed: void (IntPtr, IntPtr)
    // called from: CBuilderMaterialGroup.AddMaterial(hMat)
    typedef void (__cdecl* CBldrMtrlGrp_AddMaterial_t)(void*, void*);
    constexpr unsigned int CBldrMtrlGrp_AddMaterial_RVA = 0x006731D0;

    // engine2.dll+0x001CA880  (size 0x78)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: CBuilderMaterialGroup.get_m_name()
    typedef void* (__cdecl* Get__CBldrMtrlGrp_m_name_t)(void*);
    constexpr unsigned int Get__CBldrMtrlGrp_m_name_RVA = 0x001CA880;

    // engine2.dll+0x001CA900  (size 0x0)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: CBuilderMaterialGroup.set_m_name(value)
    typedef void (__cdecl* Set__CBldrMtrlGrp_m_name_t)(void*, void*);
    constexpr unsigned int Set__CBldrMtrlGrp_m_name_RVA = 0x001CA900;

    // engine2.dll+0x001CB1C0  (size 0x29)
    // managed: void (IntPtr)
    // called from: CBuilderMaterialGroupArray.DeleteThis()
    typedef void (__cdecl* CBldrMtrlGrprry_DeleteThis_t)(void*);
    constexpr unsigned int CBldrMtrlGrprry_DeleteThis_RVA = 0x001CB1C0;

    // engine2.dll+0x001C46B0  (size 0x3D)
    // managed: IntPtr (int)
    // called from: CBuilderMaterialGroupArray.Create(count)
    typedef void* (__cdecl* CBldrMtrlGrprry_Create_t)(int);
    constexpr unsigned int CBldrMtrlGrprry_Create_RVA = 0x001C46B0;

    // engine2.dll+0x001CB2C0  (size 0x1A)
    // managed: IntPtr (IntPtr, int)
    // called from: CBuilderMaterialGroupArray.Get(index)
    typedef void* (__cdecl* CBldrMtrlGrprry_Get_t)(void*, int);
    constexpr unsigned int CBldrMtrlGrprry_Get_RVA = 0x001CB2C0;

    // engine2.dll+0x001CB2E0  (size 0x29)
    // managed: void (IntPtr)
    // called from: CCameraRenderer.DeleteThis()
    typedef void (__cdecl* CCameraRenderer_DeleteThis_t)(void*);
    constexpr unsigned int CCameraRenderer_DeleteThis_RVA = 0x001CB2E0;

    // engine2.dll+0x001CB310  (size 0x3F)
    // managed: IntPtr (IntPtr, int)
    // called from: CCameraRenderer.Create(name, cameraId)
    typedef void* (__cdecl* CCameraRenderer_Create_t)(void*, int);
    constexpr unsigned int CCameraRenderer_Create_RVA = 0x001CB310;

    // engine2.dll+0x001CB350  (size 0x1E)
    // managed: void (IntPtr)
    // called from: CCameraRenderer.ClearSceneWorlds()
    typedef void (__cdecl* CCameraRenderer_ClearSceneWorlds_t)(void*);
    constexpr unsigned int CCameraRenderer_ClearSceneWorlds_RVA = 0x001CB350;

    // engine2.dll+0x001CB370  (size 0x140)
    // managed: void (IntPtr, IntPtr)
    // called from: CCameraRenderer.AddSceneWorld(world)
    typedef void (__cdecl* CCameraRenderer_AddSceneWorld_t)(void*, void*);
    constexpr unsigned int CCameraRenderer_AddSceneWorld_RVA = 0x001CB370;

    // engine2.dll+0x00189CF0  (size 0xE1E)
    // managed: void (IntPtr, IntPtr)
    // called from: CCameraRenderer.SetRenderAttributes(attributes)
    typedef void (__cdecl* CCameraRenderer_SetRenderAttributes_t)(void*, void*);
    constexpr unsigned int CCameraRenderer_SetRenderAttributes_RVA = 0x00189CF0;

    // engine2.dll+0x001B4200  (size 0x7)
    // managed: void (IntPtr, IntPtr)
    // called from: CCameraRenderer.Render(targetSwapChain)
    typedef void (__cdecl* CCameraRenderer_Render_t)(void*, void*);
    constexpr unsigned int CCameraRenderer_Render_RVA = 0x001B4200;

    // engine2.dll+0x001B4450  (size 0x36)
    // managed: void (IntPtr, IntPtr, IntPtr)
    // called from: CCameraRenderer.RenderToTexture(hTexture, parentView)
    typedef void (__cdecl* CCameraRenderer_RenderToTexture_t)(void*, void*, void*);
    constexpr unsigned int CCameraRenderer_RenderToTexture_RVA = 0x001B4450;

    // engine2.dll+0x001B4C80  (size 0x30)
    // managed: void (IntPtr, IntPtr, int)
    // called from: CCameraRenderer.RenderToCubeTexture(hTexture, nSlice)
    typedef void (__cdecl* CCameraRenderer_RenderToCubeTexture_t)(void*, void*, int);
    constexpr unsigned int CCameraRenderer_RenderToCubeTexture_RVA = 0x001B4C80;

    // engine2.dll+0x001B4B30  (size 0x144)
    // managed: void (IntPtr, IntPtr, int, int, int)
    // called from: CCameraRenderer.RenderToBitmap(pixels, width, height, bytesPerPixel)
    typedef void (__cdecl* CCameraRenderer_RenderToBitmap_t)(void*, void*, int, int, int);
    constexpr unsigned int CCameraRenderer_RenderToBitmap_RVA = 0x001B4B30;

    // engine2.dll+0x001B4770  (size 0x1D8)
    // managed: void (IntPtr)
    // called from: CCameraRenderer.RenderOverlay(swapChain)
    typedef void (__cdecl* CCameraRenderer_RenderOverlay_t)(void*);
    constexpr unsigned int CCameraRenderer_RenderOverlay_RVA = 0x001B4770;

    // engine2.dll+0x001B4E40  (size 0x304)
    // managed: void (IntPtr, int, int, int, int)
    // called from: CCameraRenderer.RenderStereo(eye, eyeWidth, eyeHeight, bSubmitThisEye)
    typedef void (__cdecl* CCameraRenderer_RenderStereo_t)(void*, int, int, int, int);
    constexpr unsigned int CCameraRenderer_RenderStereo_RVA = 0x001B4E40;

    // engine2.dll+0x001B5150  (size 0x1DA)
    // managed: void (IntPtr, int, int)
    // called from: CCameraRenderer.SubmitStereo(eyeWidth, eyeHeight)
    typedef void (__cdecl* CCameraRenderer_SubmitStereo_t)(void*, int, int);
    constexpr unsigned int CCameraRenderer_SubmitStereo_RVA = 0x001B5150;

    // engine2.dll+0x001B5330  (size 0x1F7)
    // managed: void (IntPtr, int, int)
    // called from: CCameraRenderer.BlitStereo(eyeWidth, eyeHeight)
    typedef void (__cdecl* CCameraRenderer_BlitStereo_t)(void*, int, int);
    constexpr unsigned int CCameraRenderer_BlitStereo_RVA = 0x001B5330;

    // engine2.dll+0x001CB630  (size 0x67)
    // managed: void (IntPtr)
    // called from: CCameraRenderer.ClearRenderTags()
    typedef void (__cdecl* CCameraRenderer_ClearRenderTags_t)(void*);
    constexpr unsigned int CCameraRenderer_ClearRenderTags_RVA = 0x001CB630;

    // engine2.dll+0x001CB6A0  (size 0x67)
    // managed: void (IntPtr)
    // called from: CCameraRenderer.ClearExcludeTags()
    typedef void (__cdecl* CCameraRenderer_ClearExcludeTags_t)(void*);
    constexpr unsigned int CCameraRenderer_ClearExcludeTags_RVA = 0x001CB6A0;

    // engine2.dll+0x001B5870  (size 0xF5)
    // managed: void (IntPtr, uint)
    // called from: CCameraRenderer.AddRenderTag(hash)
    typedef void (__cdecl* CCameraRenderer_AddRenderTag_t)(void*, unsigned int);
    constexpr unsigned int CCameraRenderer_AddRenderTag_RVA = 0x001B5870;

    // engine2.dll+0x001B5870  (size 0xF5)
    // managed: void (IntPtr, uint)
    // called from: CCameraRenderer.AddExcludeTag(hash)
    typedef void (__cdecl* CCameraRenderer_AddExcludeTag_t)(void*, unsigned int);
    constexpr unsigned int CCameraRenderer_AddExcludeTag_RVA = 0x001B5870;

    // engine2.dll+0x001CB750  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_ViewUniqueId()
    typedef int (__cdecl* Get__CCameraRenderer_ViewUniqueId_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_ViewUniqueId_RVA = 0x001CB750;

    // engine2.dll+0x001CB760  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_ViewUniqueId(value)
    typedef void (__cdecl* Set__CCameraRenderer_ViewUniqueId_t)(void*, int);
    constexpr unsigned int Set__CCameraRenderer_ViewUniqueId_RVA = 0x001CB760;

    // engine2.dll+0x001CB770  (size 0x0)
    // managed: Vector3 (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_CameraPosition()
    typedef Vector3 (__cdecl* Get__CCameraRenderer_CameraPosition_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_CameraPosition_RVA = 0x001CB770;

    // engine2.dll+0x001CB790  (size 0x0)
    // managed: void (IntPtr, Vector3*)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_CameraPosition(value)
    typedef void (__cdecl* Set__CCameraRenderer_CameraPosition_t)(void*, void*);
    constexpr unsigned int Set__CCameraRenderer_CameraPosition_RVA = 0x001CB790;

    // engine2.dll+0x001CB7B0  (size 0x0)
    // managed: Angles (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_CameraRotation()
    typedef Angles (__cdecl* Get__CCameraRenderer_CameraRotation_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_CameraRotation_RVA = 0x001CB7B0;

    // engine2.dll+0x001CB7D0  (size 0x0)
    // managed: void (IntPtr, Angles*)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_CameraRotation(value)
    typedef void (__cdecl* Set__CCameraRenderer_CameraRotation_t)(void*, void*);
    constexpr unsigned int Set__CCameraRenderer_CameraRotation_RVA = 0x001CB7D0;

    // engine2.dll+0x001CB7F0  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_FieldOfView()
    typedef float (__cdecl* Get__CCameraRenderer_FieldOfView_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_FieldOfView_RVA = 0x001CB7F0;

    // engine2.dll+0x001CB800  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_FieldOfView(value)
    typedef void (__cdecl* Set__CCameraRenderer_FieldOfView_t)(void*, float);
    constexpr unsigned int Set__CCameraRenderer_FieldOfView_RVA = 0x001CB800;

    // engine2.dll+0x001CB810  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_ZNear()
    typedef float (__cdecl* Get__CCameraRenderer_ZNear_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_ZNear_RVA = 0x001CB810;

    // engine2.dll+0x001CB820  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_ZNear(value)
    typedef void (__cdecl* Set__CCameraRenderer_ZNear_t)(void*, float);
    constexpr unsigned int Set__CCameraRenderer_ZNear_RVA = 0x001CB820;

    // engine2.dll+0x001CB830  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_ZFar()
    typedef float (__cdecl* Get__CCameraRenderer_ZFar_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_ZFar_RVA = 0x001CB830;

    // engine2.dll+0x001CB840  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_ZFar(value)
    typedef void (__cdecl* Set__CCameraRenderer_ZFar_t)(void*, float);
    constexpr unsigned int Set__CCameraRenderer_ZFar_RVA = 0x001CB840;

    // engine2.dll+0x001CB850  (size 0x0)
    // managed: NativeRect (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_Rect()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef NativeRect (__cdecl* Get__CCameraRenderer_Rect_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_Rect_RVA = 0x001CB850;

    // engine2.dll+0x001CB860  (size 0x0)
    // managed: void (IntPtr, NativeRect*)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_Rect(value)
    typedef void (__cdecl* Set__CCameraRenderer_Rect_t)(void*, void*);
    constexpr unsigned int Set__CCameraRenderer_Rect_RVA = 0x001CB860;

    // engine2.dll+0x001CB870  (size 0x0)
    // managed: Vector4 (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_Viewport()
    typedef Vector4 (__cdecl* Get__CCameraRenderer_Viewport_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_Viewport_RVA = 0x001CB870;

    // engine2.dll+0x001CB890  (size 0x0)
    // managed: void (IntPtr, Vector4*)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_Viewport(value)
    typedef void (__cdecl* Set__CCameraRenderer_Viewport_t)(void*, void*);
    constexpr unsigned int Set__CCameraRenderer_Viewport_RVA = 0x001CB890;

    // engine2.dll+0x001CB8B0  (size 0x0)
    // managed: Vector4 (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_ClipSpaceBounds()
    typedef Vector4 (__cdecl* Get__CCameraRenderer_ClipSpaceBounds_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_ClipSpaceBounds_RVA = 0x001CB8B0;

    // engine2.dll+0x001CB8D0  (size 0x0)
    // managed: void (IntPtr, Vector4*)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_ClipSpaceBounds(value)
    typedef void (__cdecl* Set__CCameraRenderer_ClipSpaceBounds_t)(void*, void*);
    constexpr unsigned int Set__CCameraRenderer_ClipSpaceBounds_RVA = 0x001CB8D0;

    // engine2.dll+0x001CB8F0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_EnablePostprocessing()
    typedef int (__cdecl* Get__CCameraRenderer_EnablePostprocessing_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_EnablePostprocessing_RVA = 0x001CB8F0;

    // engine2.dll+0x001CB900  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_EnablePostprocessing(value)
    typedef void (__cdecl* Set__CCameraRenderer_EnablePostprocessing_t)(void*, int);
    constexpr unsigned int Set__CCameraRenderer_EnablePostprocessing_RVA = 0x001CB900;

    // engine2.dll+0x001CB910  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_EnableEngineOverlays()
    typedef int (__cdecl* Get__CCameraRenderer_EnableEngineOverlays_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_EnableEngineOverlays_RVA = 0x001CB910;

    // engine2.dll+0x001CB920  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_EnableEngineOverlays(value)
    typedef void (__cdecl* Set__CCameraRenderer_EnableEngineOverlays_t)(void*, int);
    constexpr unsigned int Set__CCameraRenderer_EnableEngineOverlays_RVA = 0x001CB920;

    // engine2.dll+0x001CB930  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_EnableUI()
    typedef int (__cdecl* Get__CCameraRenderer_EnableUI_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_EnableUI_RVA = 0x001CB930;

    // engine2.dll+0x001CB940  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_EnableUI(value)
    typedef void (__cdecl* Set__CCameraRenderer_EnableUI_t)(void*, int);
    constexpr unsigned int Set__CCameraRenderer_EnableUI_RVA = 0x001CB940;

    // engine2.dll+0x001CB950  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_Ortho()
    typedef int (__cdecl* Get__CCameraRenderer_Ortho_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_Ortho_RVA = 0x001CB950;

    // engine2.dll+0x001CB960  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_Ortho(value)
    typedef void (__cdecl* Set__CCameraRenderer_Ortho_t)(void*, int);
    constexpr unsigned int Set__CCameraRenderer_Ortho_RVA = 0x001CB960;

    // engine2.dll+0x001CB970  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_OrthoSize()
    typedef float (__cdecl* Get__CCameraRenderer_OrthoSize_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_OrthoSize_RVA = 0x001CB970;

    // engine2.dll+0x001CB980  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_OrthoSize(value)
    typedef void (__cdecl* Set__CCameraRenderer_OrthoSize_t)(void*, float);
    constexpr unsigned int Set__CCameraRenderer_OrthoSize_RVA = 0x001CB980;

    // engine2.dll+0x001CA930  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_NeedTonemapRenderer()
    typedef int (__cdecl* Get__CCameraRenderer_NeedTonemapRenderer_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_NeedTonemapRenderer_RVA = 0x001CA930;

    // engine2.dll+0x001CA940  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_NeedTonemapRenderer(value)
    typedef void (__cdecl* Set__CCameraRenderer_NeedTonemapRenderer_t)(void*, int);
    constexpr unsigned int Set__CCameraRenderer_NeedTonemapRenderer_RVA = 0x001CA940;

    // engine2.dll+0x001CB990  (size 0x0)
    // managed: long (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_SceneViewFlags()
    typedef __int64 (__cdecl* Get__CCameraRenderer_SceneViewFlags_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_SceneViewFlags_RVA = 0x001CB990;

    // engine2.dll+0x001CB9A0  (size 0x0)
    // managed: void (IntPtr, long)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_SceneViewFlags(value)
    typedef void (__cdecl* Set__CCameraRenderer_SceneViewFlags_t)(void*, __int64);
    constexpr unsigned int Set__CCameraRenderer_SceneViewFlags_RVA = 0x001CB9A0;

    // engine2.dll+0x001CB9B0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_IsRenderingStereo()
    typedef int (__cdecl* Get__CCameraRenderer_IsRenderingStereo_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_IsRenderingStereo_RVA = 0x001CB9B0;

    // engine2.dll+0x001CB9C0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_IsRenderingStereo(value)
    typedef void (__cdecl* Set__CCameraRenderer_IsRenderingStereo_t)(void*, int);
    constexpr unsigned int Set__CCameraRenderer_IsRenderingStereo_RVA = 0x001CB9C0;

    // engine2.dll+0x001CB9D0  (size 0x0)
    // managed: Vector3 (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_MiddleEyePosition()
    typedef Vector3 (__cdecl* Get__CCameraRenderer_MiddleEyePosition_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_MiddleEyePosition_RVA = 0x001CB9D0;

    // engine2.dll+0x001CB9F0  (size 0x0)
    // managed: void (IntPtr, Vector3*)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_MiddleEyePosition(value)
    typedef void (__cdecl* Set__CCameraRenderer_MiddleEyePosition_t)(void*, void*);
    constexpr unsigned int Set__CCameraRenderer_MiddleEyePosition_RVA = 0x001CB9F0;

    // engine2.dll+0x001CBA10  (size 0x0)
    // managed: Angles (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_MiddleEyeRotation()
    typedef Angles (__cdecl* Get__CCameraRenderer_MiddleEyeRotation_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_MiddleEyeRotation_RVA = 0x001CBA10;

    // engine2.dll+0x001CBA30  (size 0x0)
    // managed: void (IntPtr, Angles*)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_MiddleEyeRotation(value)
    typedef void (__cdecl* Set__CCameraRenderer_MiddleEyeRotation_t)(void*, void*);
    constexpr unsigned int Set__CCameraRenderer_MiddleEyeRotation_RVA = 0x001CBA30;

    // engine2.dll+0x001CBA50  (size 0x0)
    // managed: Matrix (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_OverrideProjection()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Matrix (__cdecl* Get__CCameraRenderer_OverrideProjection_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_OverrideProjection_RVA = 0x001CBA50;

    // engine2.dll+0x001CBA70  (size 0x0)
    // managed: void (IntPtr, Matrix*)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_OverrideProjection(value)
    typedef void (__cdecl* Set__CCameraRenderer_OverrideProjection_t)(void*, void*);
    constexpr unsigned int Set__CCameraRenderer_OverrideProjection_RVA = 0x001CBA70;

    // engine2.dll+0x001CBA80  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_HasOverrideProjection()
    typedef int (__cdecl* Get__CCameraRenderer_HasOverrideProjection_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_HasOverrideProjection_RVA = 0x001CBA80;

    // engine2.dll+0x001CBA90  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_HasOverrideProjection(value)
    typedef void (__cdecl* Set__CCameraRenderer_HasOverrideProjection_t)(void*, int);
    constexpr unsigned int Set__CCameraRenderer_HasOverrideProjection_RVA = 0x001CBA90;

    // engine2.dll+0x001CBAA0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_FlipX()
    typedef int (__cdecl* Get__CCameraRenderer_FlipX_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_FlipX_RVA = 0x001CBAA0;

    // engine2.dll+0x001CBAB0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_FlipX(value)
    typedef void (__cdecl* Set__CCameraRenderer_FlipX_t)(void*, int);
    constexpr unsigned int Set__CCameraRenderer_FlipX_RVA = 0x001CBAB0;

    // engine2.dll+0x001CBAC0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CCameraRenderer.get_FlipY()
    typedef int (__cdecl* Get__CCameraRenderer_FlipY_t)(void*);
    constexpr unsigned int Get__CCameraRenderer_FlipY_RVA = 0x001CBAC0;

    // engine2.dll+0x001CBAD0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CCameraRenderer.set_FlipY(value)
    typedef void (__cdecl* Set__CCameraRenderer_FlipY_t)(void*, int);
    constexpr unsigned int Set__CCameraRenderer_FlipY_RVA = 0x001CBAD0;

    // engine2.dll+0x001CD6F0  (size 0x4D)
    // managed: IntPtr ()  [SuppressGCTransition]
    // called from: CDirectEffect.Create()
    typedef void* (__cdecl* CDirectEffect_Create_t)(void);
    constexpr unsigned int CDirectEffect_Create_RVA = 0x001CD6F0;

    // engine2.dll+0x001CD740  (size 0x46)
    // managed: void (IntPtr)  [SuppressGCTransition]
    // called from: CDirectEffect.System.IDisposable.Dispose()
    typedef void (__cdecl* CDirectEffect_Dispose_t)(void*);
    constexpr unsigned int CDirectEffect_Dispose_RVA = 0x001CD740;

    // engine2.dll+0x001CD790  (size 0x82)
    // managed: void (IntPtr, float, float, float, float, float, float, float, float, IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: CDirectEffect.Apply(distanceAtten, airAbsorption0, airAbsorption1, airAbsorption2, occlusion, transmission0, transmission1, transmission2, input, output)
    typedef void (__cdecl* CDirectEffect_Apply_t)(void*, float, float, float, float, float, float, float, float, void*, void*);
    constexpr unsigned int CDirectEffect_Apply_RVA = 0x001CD790;

    // engine2.dll+0x00D82CF0  (size 0x166)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: CDynamicSceneObject.op_Explicit(value)
    typedef void* (__cdecl* From_CSceneObject_To_CDynamicSceneObject_t)(void*);
    constexpr unsigned int From_CSceneObject_To_CDynamicSceneObject_RVA = 0x00D82CF0;

    // engine2.dll+0x001CBB10  (size 0x0)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: CDynamicSceneObject.op_Implicit(value)
    typedef void* (__cdecl* To_CSceneObject_From_CDynamicSceneObject_t)(void*);
    constexpr unsigned int To_CSceneObject_From_CDynamicSceneObject_RVA = 0x001CBB10;

    // engine2.dll+0x001CD850  (size 0x121)
    // managed: int (IntPtr)
    // called from: CDynamicSceneObject.Create(world)
    typedef int (__cdecl* CDynmcScnbjct_Create_t)(void*);
    constexpr unsigned int CDynmcScnbjct_Create_RVA = 0x001CD850;

    // engine2.dll+0x001CD980  (size 0x1F)
    // managed: void (IntPtr, long, int)  [SuppressGCTransition]
    // called from: CDynamicSceneObject.Begin(type, vertexCount)
    typedef void (__cdecl* CDynmcScnbjct_Begin_t)(void*, __int64, int);
    constexpr unsigned int CDynmcScnbjct_Begin_RVA = 0x001CD980;

    // engine2.dll+0x001CD9A0  (size 0xF)
    // managed: void (IntPtr)  [SuppressGCTransition]
    // called from: CDynamicSceneObject.End()
    typedef void (__cdecl* CDynmcScnbjct_End_t)(void*);
    constexpr unsigned int CDynmcScnbjct_End_RVA = 0x001CD9A0;

    // engine2.dll+0x001CD9B0  (size 0x186)
    // managed: void (IntPtr, Sandbox.Vertex*)  [SuppressGCTransition]
    // called from: CDynamicSceneObject.AddVertex(vertex)
    typedef void (__cdecl* CDynmcScnbjct_AddVertex_t)(void*, void*);
    constexpr unsigned int CDynmcScnbjct_AddVertex_RVA = 0x001CD9B0;

    // engine2.dll+0x001B6FF0  (size 0x23)
    // managed: void (IntPtr, IntPtr, int)  [SuppressGCTransition]
    // called from: CDynamicSceneObject.AddVertexRange(vertex, length)
    typedef void (__cdecl* CDynmcScnbjct_AddVertexRange_t)(void*, void*, int);
    constexpr unsigned int CDynmcScnbjct_AddVertexRange_RVA = 0x001B6FF0;

    // engine2.dll+0x001CDB70  (size 0x19)
    // managed: void (IntPtr)  [SuppressGCTransition]
    // called from: CDynamicSceneObject.Reset()
    typedef void (__cdecl* CDynmcScnbjct_Reset_t)(void*);
    constexpr unsigned int CDynmcScnbjct_Reset_RVA = 0x001CDB70;

    // engine2.dll+0x001CBB20  (size 0x48)
    // managed: void (IntPtr, long, long)
    // called from: CDynamicSceneObject.ChangeFlags(nNewFlags, nNewFlagsMask)
    typedef void (__cdecl* CDynmcScnbjct_ChangeFlags_t)(void*, __int64, __int64);
    constexpr unsigned int CDynmcScnbjct_ChangeFlags_RVA = 0x001CBB20;

    // engine2.dll+0x001CBB70  (size 0x3F)
    // managed: void (IntPtr, long)
    // called from: CDynamicSceneObject.SetFlags(nFlagsToOR)
    typedef void (__cdecl* CDynmcScnbjct_SetFlags_t)(void*, __int64);
    constexpr unsigned int CDynmcScnbjct_SetFlags_RVA = 0x001CBB70;

    // engine2.dll+0x001CBBB0  (size 0x1E)
    // managed: int (IntPtr, long)
    // called from: CDynamicSceneObject.HasFlags(nFlags)
    typedef int (__cdecl* CDynmcScnbjct_HasFlags_t)(void*, __int64);
    constexpr unsigned int CDynmcScnbjct_HasFlags_RVA = 0x001CBBB0;

    // engine2.dll+0x001CBBD0  (size 0x16)
    // managed: long (IntPtr)
    // called from: CDynamicSceneObject.GetFlags()
    typedef __int64 (__cdecl* CDynmcScnbjct_GetFlags_t)(void*);
    constexpr unsigned int CDynmcScnbjct_GetFlags_RVA = 0x001CBBD0;

    // engine2.dll+0x001CBBF0  (size 0x16)
    // managed: long (IntPtr)
    // called from: CDynamicSceneObject.GetOriginalFlags()
    typedef __int64 (__cdecl* CDynmcScnbjct_GetOriginalFlags_t)(void*);
    constexpr unsigned int CDynmcScnbjct_GetOriginalFlags_RVA = 0x001CBBF0;

    // engine2.dll+0x001CBC10  (size 0x42)
    // managed: void (IntPtr, long)
    // called from: CDynamicSceneObject.ClearFlags(nFlagsToClear)
    typedef void (__cdecl* CDynmcScnbjct_ClearFlags_t)(void*, __int64);
    constexpr unsigned int CDynmcScnbjct_ClearFlags_RVA = 0x001CBC10;

    // engine2.dll+0x001CBC60  (size 0x18)
    // managed: void (IntPtr, float)
    // called from: CDynamicSceneObject.SetCullDistance(dist)
    typedef void (__cdecl* CDynmcScnbjct_SetCullDistance_t)(void*, float);
    constexpr unsigned int CDynmcScnbjct_SetCullDistance_RVA = 0x001CBC60;

    // engine2.dll+0x001CBC80  (size 0x2A)
    // managed: void (IntPtr)
    // called from: CDynamicSceneObject.EnableLightingCache()
    typedef void (__cdecl* CDynmcScnbjct_EnableLightingCache_t)(void*);
    constexpr unsigned int CDynmcScnbjct_EnableLightingCache_RVA = 0x001CBC80;

    // engine2.dll+0x001CBCB0  (size 0x75)
    // managed: void (IntPtr, Vector3*, int)
    // called from: CDynamicSceneObject.SetLightingOrigin(vPos, worldspace)
    typedef void (__cdecl* CDynmcScnbjct_SetLightingOrigin_t)(void*, void*, int);
    constexpr unsigned int CDynmcScnbjct_SetLightingOrigin_RVA = 0x001CBCB0;

    // engine2.dll+0x001CBD30  (size 0x17F)
    // managed: Vector3 (IntPtr)
    // called from: CDynamicSceneObject.GetLightingOrigin()
    typedef Vector3 (__cdecl* CDynmcScnbjct_GetLightingOrigin_t)(void*);
    constexpr unsigned int CDynmcScnbjct_GetLightingOrigin_RVA = 0x001CBD30;

    // engine2.dll+0x001CBEB0  (size 0x32)
    // managed: int (IntPtr)
    // called from: CDynamicSceneObject.HasLightingOrigin()
    typedef int (__cdecl* CDynmcScnbjct_HasLightingOrigin_t)(void*);
    constexpr unsigned int CDynmcScnbjct_HasLightingOrigin_RVA = 0x001CBEB0;

    // engine2.dll+0x001CBEF0  (size 0x56)
    // managed: void (IntPtr, Vector4*)
    // called from: CDynamicSceneObject.SetTintRGBA(color)
    typedef void (__cdecl* CDynmcScnbjct_SetTintRGBA_t)(void*, void*);
    constexpr unsigned int CDynmcScnbjct_SetTintRGBA_RVA = 0x001CBEF0;

    // engine2.dll+0x001CBF50  (size 0x5E)
    // managed: Vector4 (IntPtr)
    // called from: CDynamicSceneObject.GetTintRGBA()
    typedef Vector4 (__cdecl* CDynmcScnbjct_GetTintRGBA_t)(void*);
    constexpr unsigned int CDynmcScnbjct_GetTintRGBA_RVA = 0x001CBF50;

    // engine2.dll+0x001CBFB0  (size 0x26)
    // managed: void (IntPtr, float)
    // called from: CDynamicSceneObject.SetAlphaFade(nAlpha)
    typedef void (__cdecl* CDynmcScnbjct_SetAlphaFade_t)(void*, float);
    constexpr unsigned int CDynmcScnbjct_SetAlphaFade_RVA = 0x001CBFB0;

    // engine2.dll+0x001CBFE0  (size 0x14)
    // managed: float (IntPtr)
    // called from: CDynamicSceneObject.GetAlphaFade()
    typedef float (__cdecl* CDynmcScnbjct_GetAlphaFade_t)(void*);
    constexpr unsigned int CDynmcScnbjct_GetAlphaFade_RVA = 0x001CBFE0;

    // engine2.dll+0x001CC000  (size 0x5F)
    // managed: void (IntPtr, IntPtr)
    // called from: CDynamicSceneObject.SetMaterialOverrideForMeshInstances(mat)
    typedef void (__cdecl* CDynmcScnbjct_SetMaterialOverrideForMeshInstances_t)(void*, void*);
    constexpr unsigned int CDynmcScnbjct_SetMaterialOverrideForMeshInstances_RVA = 0x001CC000;

    // engine2.dll+0x001CC060  (size 0x43)
    // managed: void (IntPtr)
    // called from: CDynamicSceneObject.ClearMaterialOverrideList()
    typedef void (__cdecl* CDynmcScnbjct_ClearMaterialOverrideList_t)(void*);
    constexpr unsigned int CDynmcScnbjct_ClearMaterialOverrideList_RVA = 0x001CC060;

    // engine2.dll+0x001CC0B0  (size 0x68)
    // managed: void (IntPtr, IntPtr, Sandbox.StringToken, int)
    // called from: CDynamicSceneObject.SetMaterialOverride(hMaterial, nAttr, nAttrValueMatch)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CDynmcScnbjct_SetMaterialOverride_t)(void*, void*, Sandbox.StringToken, int);
    constexpr unsigned int CDynmcScnbjct_SetMaterialOverride_RVA = 0x001CC0B0;

    // engine2.dll+0x001CC120  (size 0x1D)
    // managed: int (IntPtr)
    // called from: CDynamicSceneObject.IsLoaded()
    typedef int (__cdecl* CDynmcScnbjct_IsLoaded_t)(void*);
    constexpr unsigned int CDynmcScnbjct_IsLoaded_RVA = 0x001CC120;

    // engine2.dll+0x001CC140  (size 0x1F)
    // managed: int (IntPtr)
    // called from: CDynamicSceneObject.IsRenderingEnabled()
    typedef int (__cdecl* CDynmcScnbjct_IsRenderingEnabled_t)(void*);
    constexpr unsigned int CDynmcScnbjct_IsRenderingEnabled_RVA = 0x001CC140;

    // engine2.dll+0x001CC160  (size 0x49)
    // managed: void (IntPtr)
    // called from: CDynamicSceneObject.SetLoaded()
    typedef void (__cdecl* CDynmcScnbjct_SetLoaded_t)(void*);
    constexpr unsigned int CDynmcScnbjct_SetLoaded_RVA = 0x001CC160;

    // engine2.dll+0x001CC1B0  (size 0x49)
    // managed: void (IntPtr)
    // called from: CDynamicSceneObject.ClearLoaded()
    typedef void (__cdecl* CDynmcScnbjct_ClearLoaded_t)(void*);
    constexpr unsigned int CDynmcScnbjct_ClearLoaded_RVA = 0x001CC1B0;

    // engine2.dll+0x001CC200  (size 0x49)
    // managed: void (IntPtr)
    // called from: CDynamicSceneObject.DisableRendering()
    typedef void (__cdecl* CDynmcScnbjct_DisableRendering_t)(void*);
    constexpr unsigned int CDynmcScnbjct_DisableRendering_RVA = 0x001CC200;

    // engine2.dll+0x001CC250  (size 0x49)
    // managed: void (IntPtr)
    // called from: CDynamicSceneObject.EnableRendering()
    typedef void (__cdecl* CDynmcScnbjct_EnableRendering_t)(void*);
    constexpr unsigned int CDynmcScnbjct_EnableRendering_RVA = 0x001CC250;

    // engine2.dll+0x001CC2A0  (size 0x60)
    // managed: void (IntPtr, int)
    // called from: CDynamicSceneObject.SetRenderingEnabled(bEnabled)
    typedef void (__cdecl* CDynmcScnbjct_SetRenderingEnabled_t)(void*, int);
    constexpr unsigned int CDynmcScnbjct_SetRenderingEnabled_RVA = 0x001CC2A0;

    // engine2.dll+0x001CC300  (size 0x88)
    // managed: float (IntPtr)
    // called from: CDynamicSceneObject.GetBoundingSphereRadius()
    typedef float (__cdecl* CDynmcScnbjct_GetBoundingSphereRadius_t)(void*);
    constexpr unsigned int CDynmcScnbjct_GetBoundingSphereRadius_RVA = 0x001CC300;

    // engine2.dll+0x001CC390  (size 0x2DF)
    // managed: void (IntPtr, Transform*)
    // called from: CDynamicSceneObject.SetTransform(tx)
    typedef void (__cdecl* CDynmcScnbjct_SetTransform_t)(void*, void*);
    constexpr unsigned int CDynmcScnbjct_SetTransform_RVA = 0x001CC390;

    // engine2.dll+0x001CC670  (size 0x166)
    // managed: Transform (IntPtr)
    // called from: CDynamicSceneObject.GetCTransform()
    typedef Transform (__cdecl* CDynmcScnbjct_GetCTransform_t)(void*);
    constexpr unsigned int CDynmcScnbjct_GetCTransform_RVA = 0x001CC670;

    // engine2.dll+0x001CC7E0  (size 0x2D)
    // managed: void (IntPtr, BBox*)
    // called from: CDynamicSceneObject.SetBounds(box)
    typedef void (__cdecl* CDynmcScnbjct_SetBounds_t)(void*, void*);
    constexpr unsigned int CDynmcScnbjct_SetBounds_RVA = 0x001CC7E0;

    // engine2.dll+0x001CC810  (size 0x2F)
    // managed: BBox (IntPtr)
    // called from: CDynamicSceneObject.GetBounds()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* CDynmcScnbjct_GetBounds_t)(void*);
    constexpr unsigned int CDynmcScnbjct_GetBounds_RVA = 0x001CC810;

    // engine2.dll+0x001CC840  (size 0x23)
    // managed: void (IntPtr)
    // called from: CDynamicSceneObject.SetBoundsInfinite()
    typedef void (__cdecl* CDynmcScnbjct_SetBoundsInfinite_t)(void*);
    constexpr unsigned int CDynmcScnbjct_SetBoundsInfinite_RVA = 0x001CC840;

    // engine2.dll+0x001CC870  (size 0x33)
    // managed: int (IntPtr)
    // called from: CDynamicSceneObject.GetParent()
    typedef int (__cdecl* CDynmcScnbjct_GetParent_t)(void*);
    constexpr unsigned int CDynmcScnbjct_GetParent_RVA = 0x001CC870;

    // engine2.dll+0x001CC8B0  (size 0x31)
    // managed: void (IntPtr, Sandbox.StringToken, IntPtr, uint)
    // called from: CDynamicSceneObject.AddChildObject(nId, pChild, nChildUpdateFlags)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CDynmcScnbjct_AddChildObject_t)(void*, Sandbox.StringToken, void*, unsigned int);
    constexpr unsigned int CDynmcScnbjct_AddChildObject_RVA = 0x001CC8B0;

    // engine2.dll+0x001CC8F0  (size 0x29)
    // managed: void (IntPtr, IntPtr)
    // called from: CDynamicSceneObject.RemoveChild(obj)
    typedef void (__cdecl* CDynmcScnbjct_RemoveChild_t)(void*, void*);
    constexpr unsigned int CDynmcScnbjct_RemoveChild_RVA = 0x001CC8F0;

    // engine2.dll+0x001CC920  (size 0x33)
    // managed: IntPtr (IntPtr)
    // called from: CDynamicSceneObject.GetAttributesPtrForModify()
    typedef void* (__cdecl* CDynmcScnbjct_GetAttributesPtrForModify_t)(void*);
    constexpr unsigned int CDynmcScnbjct_GetAttributesPtrForModify_RVA = 0x001CC920;

    // engine2.dll+0x001CC960  (size 0xBB)
    // managed: void (IntPtr, ulong)
    // called from: CDynamicSceneObject.EnableMeshGroups(nMask)
    typedef void (__cdecl* CDynmcScnbjct_EnableMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CDynmcScnbjct_EnableMeshGroups_RVA = 0x001CC960;

    // engine2.dll+0x001CCA20  (size 0xBB)
    // managed: void (IntPtr, ulong)
    // called from: CDynamicSceneObject.DisableMeshGroups(nMask)
    typedef void (__cdecl* CDynmcScnbjct_DisableMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CDynmcScnbjct_DisableMeshGroups_RVA = 0x001CCA20;

    // engine2.dll+0x001CCAE0  (size 0x78)
    // managed: void (IntPtr, ulong)
    // called from: CDynamicSceneObject.ResetMeshGroups(nMask)
    typedef void (__cdecl* CDynmcScnbjct_ResetMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CDynmcScnbjct_ResetMeshGroups_RVA = 0x001CCAE0;

    // engine2.dll+0x001CCB60  (size 0x30)
    // managed: ulong (IntPtr)
    // called from: CDynamicSceneObject.GetCurrentMeshGroupMask()
    typedef unsigned __int64 (__cdecl* CDynmcScnbjct_GetCurrentMeshGroupMask_t)(void*);
    constexpr unsigned int CDynmcScnbjct_GetCurrentMeshGroupMask_RVA = 0x001CCB60;

    // engine2.dll+0x001CCB90  (size 0x2D)
    // managed: int (IntPtr)
    // called from: CDynamicSceneObject.GetWorld()
    typedef int (__cdecl* CDynmcScnbjct_GetWorld_t)(void*);
    constexpr unsigned int CDynmcScnbjct_GetWorld_RVA = 0x001CCB90;

    // engine2.dll+0x001CCBC0  (size 0x5A)
    // managed: void (IntPtr, int)
    // called from: CDynamicSceneObject.SetLOD(nLOD)
    typedef void (__cdecl* CDynmcScnbjct_SetLOD_t)(void*, int);
    constexpr unsigned int CDynmcScnbjct_SetLOD_RVA = 0x001CCBC0;

    // engine2.dll+0x001CCC20  (size 0x1F)
    // managed: void (IntPtr)
    // called from: CDynamicSceneObject.DisableLOD()
    typedef void (__cdecl* CDynmcScnbjct_DisableLOD_t)(void*);
    constexpr unsigned int CDynmcScnbjct_DisableLOD_RVA = 0x001CCC20;

    // engine2.dll+0x001CCC40  (size 0x31)
    // managed: ulong (IntPtr)
    // called from: CDynamicSceneObject.GetCurrentLODGroupMask()
    typedef unsigned __int64 (__cdecl* CDynmcScnbjct_GetCurrentLODGroupMask_t)(void*);
    constexpr unsigned int CDynmcScnbjct_GetCurrentLODGroupMask_RVA = 0x001CCC40;

    // engine2.dll+0x001CCC80  (size 0x26)
    // managed: int (IntPtr)
    // called from: CDynamicSceneObject.GetCurrentLODLevel()
    typedef int (__cdecl* CDynmcScnbjct_GetCurrentLODLevel_t)(void*);
    constexpr unsigned int CDynmcScnbjct_GetCurrentLODLevel_RVA = 0x001CCC80;

    // engine2.dll+0x001CCCB0  (size 0x6E)
    // managed: IntPtr (IntPtr)
    // called from: CDynamicSceneObject.GetModelHandle()
    typedef void* (__cdecl* CDynmcScnbjct_GetModelHandle_t)(void*);
    constexpr unsigned int CDynmcScnbjct_GetModelHandle_RVA = 0x001CCCB0;

    // engine2.dll+0x001CCD20  (size 0x22)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: CDynamicSceneObject.SetMaterialGroup(token)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CDynmcScnbjct_SetMaterialGroup_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CDynmcScnbjct_SetMaterialGroup_RVA = 0x001CCD20;

    // engine2.dll+0x001C4260  (size 0x35)
    // managed: void (IntPtr, Sandbox.StringToken, int)
    // called from: CDynamicSceneObject.SetBodyGroup(token, value)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CDynmcScnbjct_SetBodyGroup_t)(void*, Sandbox.StringToken, int);
    constexpr unsigned int CDynmcScnbjct_SetBodyGroup_RVA = 0x001C4260;

    // engine2.dll+0x001CCD70  (size 0x29)
    // managed: void (IntPtr, int)
    // called from: CDynamicSceneObject.SetBatchable(bIsBatchable)
    typedef void (__cdecl* CDynmcScnbjct_SetBatchable_t)(void*, int);
    constexpr unsigned int CDynmcScnbjct_SetBatchable_RVA = 0x001CCD70;

    // engine2.dll+0x001CCDA0  (size 0x19)
    // managed: int (IntPtr)
    // called from: CDynamicSceneObject.IsNotBatchable()
    typedef int (__cdecl* CDynmcScnbjct_IsNotBatchable_t)(void*);
    constexpr unsigned int CDynmcScnbjct_IsNotBatchable_RVA = 0x001CCDA0;

    // engine2.dll+0x001CCDC0  (size 0x2D)
    // managed: void (IntPtr, int)
    // called from: CDynamicSceneObject.SetUniqueBatchGroup(bUnique)
    typedef void (__cdecl* CDynmcScnbjct_SetUniqueBatchGroup_t)(void*, int);
    constexpr unsigned int CDynmcScnbjct_SetUniqueBatchGroup_RVA = 0x001CCDC0;

    // engine2.dll+0x001C40C0  (size 0x70)
    // managed: void (IntPtr, uint)
    // called from: CDynamicSceneObject.RemoveTag(tag)
    typedef void (__cdecl* CDynmcScnbjct_RemoveTag_t)(void*, unsigned int);
    constexpr unsigned int CDynmcScnbjct_RemoveTag_RVA = 0x001C40C0;

    // engine2.dll+0x001CCE10  (size 0x19)
    // managed: void (IntPtr)
    // called from: CDynamicSceneObject.RemoveAllTags()
    typedef void (__cdecl* CDynmcScnbjct_RemoveAllTags_t)(void*);
    constexpr unsigned int CDynmcScnbjct_RemoveAllTags_RVA = 0x001CCE10;

    // engine2.dll+0x001CCE30  (size 0x15)
    // managed: int (IntPtr)
    // called from: CDynamicSceneObject.GetTagCount()
    typedef int (__cdecl* CDynmcScnbjct_GetTagCount_t)(void*);
    constexpr unsigned int CDynmcScnbjct_GetTagCount_RVA = 0x001CCE30;

    // engine2.dll+0x001CCE50  (size 0x1C)
    // managed: uint (IntPtr, int)
    // called from: CDynamicSceneObject.GetTagAt(i)
    typedef unsigned int (__cdecl* CDynmcScnbjct_GetTagAt_t)(void*, int);
    constexpr unsigned int CDynmcScnbjct_GetTagAt_RVA = 0x001CCE50;

    // engine2.dll+0x001C4130  (size 0x6C)
    // managed: void (IntPtr, uint)
    // called from: CDynamicSceneObject.AddTag(tag)
    typedef void (__cdecl* CDynmcScnbjct_AddTag_t)(void*, unsigned int);
    constexpr unsigned int CDynmcScnbjct_AddTag_RVA = 0x001C4130;

    // engine2.dll+0x001CCE90  (size 0x47)
    // managed: int (IntPtr, uint)
    // called from: CDynamicSceneObject.HasTag(tag)
    typedef int (__cdecl* CDynmcScnbjct_HasTag_t)(void*, unsigned int);
    constexpr unsigned int CDynmcScnbjct_HasTag_RVA = 0x001CCE90;

    // engine2.dll+0x001CCEE0  (size 0x29)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: CDynamicSceneObject.SetForceLayerID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CDynmcScnbjct_SetForceLayerID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CDynmcScnbjct_SetForceLayerID_RVA = 0x001CCEE0;

    // engine2.dll+0x001CCF10  (size 0x15)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: CDynamicSceneObject.SetLayerMatchID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CDynmcScnbjct_SetLayerMatchID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CDynmcScnbjct_SetLayerMatchID_RVA = 0x001CCF10;

    // engine2.dll+0x001CCF30  (size 0x3C)
    // managed: void (IntPtr)
    // called from: CDynamicSceneObject.UpdateFlagsBasedOnMaterial()
    typedef void (__cdecl* CDynmcScnbjct_UpdateFlagsBasedOnMaterial_t)(void*);
    constexpr unsigned int CDynmcScnbjct_UpdateFlagsBasedOnMaterial_RVA = 0x001CCF30;

    // engine2.dll+0x00272330  (size 0x11D)
    // managed: void (IntPtr, int, IntPtr)
    // called from: CDynamicSceneObject.SetMaterialOverrideByIndex(index, material)
    typedef void (__cdecl* CDynmcScnbjct_SetMaterialOverrideByIndex_t)(void*, int, void*);
    constexpr unsigned int CDynmcScnbjct_SetMaterialOverrideByIndex_RVA = 0x00272330;

    // engine2.dll+0x001CCFB0  (size 0x6C)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: CDynamicSceneObject.get_Material()
    typedef void* (__cdecl* Get__CDynmcScnbjct_Material_t)(void*);
    constexpr unsigned int Get__CDynmcScnbjct_Material_RVA = 0x001CCFB0;

    // engine2.dll+0x001CDB90  (size 0x0)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: CDynamicSceneObject.set_Material(value)
    typedef void (__cdecl* Set__CDynmcScnbjct_Material_t)(void*, void*);
    constexpr unsigned int Set__CDynmcScnbjct_Material_RVA = 0x001CDB90;

    // engine2.dll+0x00628B00  (size 0x3D8)
    // managed: IntPtr ()
    // called from: CFrustum.Create()
    typedef void* (__cdecl* CFrustum_Create_t)(void);
    constexpr unsigned int CFrustum_Create_RVA = 0x00628B00;

    // engine2.dll+0x001CEE70  (size 0x1B)
    // managed: void (IntPtr)
    // called from: CFrustum.Delete()
    typedef void (__cdecl* CFrustum_Delete_t)(void*);
    constexpr unsigned int CFrustum_Delete_RVA = 0x001CEE70;

    // engine2.dll+0x001CEE90  (size 0xA8)
    // managed: void (IntPtr, Vector3*, Angles*, float, float, float, float, float, float, float, float)
    // called from: CFrustum.InitCamera(origin, angles, flNear, flFar, flFOV, flAspect, flClipSpaceBottomLeftX, flClipSpaceBottomLeftY, flClipSpaceTopRightX, flClipSpaceTopRightY)
    typedef void (__cdecl* CFrustum_InitCamera_t)(void*, void*, void*, float, float, float, float, float, float, float, float);
    constexpr unsigned int CFrustum_InitCamera_RVA = 0x001CEE90;

    // engine2.dll+0x001CEF40  (size 0x95)
    // managed: void (IntPtr, Vector3*, Angles*, float, float, float, float)
    // called from: CFrustum.InitCamera(origin, angles, flNear, flFar, flFOV, flAspect)
    typedef void (__cdecl* CFrustum_InitCamera_1_t)(void*, void*, void*, float, float, float, float);
    constexpr unsigned int CFrustum_InitCamera_1_RVA = 0x001CEF40;

    // engine2.dll+0x001CEFE0  (size 0xB3)
    // managed: void (IntPtr, Vector3*, Angles*, float, float, float, float)
    // called from: CFrustum.InitOrthoCamera(origin, angles, flNear, flFar, flWidth, flHeight)
    typedef void (__cdecl* CFrustum_InitOrthoCamera_t)(void*, void*, void*, float, float, float, float);
    constexpr unsigned int CFrustum_InitOrthoCamera_RVA = 0x001CEFE0;

    // engine2.dll+0x0062A440  (size 0x55)
    // managed: void (IntPtr, float, float)
    // called from: CFrustum.SetCameraWidthHeight(flWidth, flHeight)
    typedef void (__cdecl* CFrustum_SetCameraWidthHeight_t)(void*, float, float);
    constexpr unsigned int CFrustum_SetCameraWidthHeight_RVA = 0x0062A440;

    // engine2.dll+0x001CF0E0  (size 0x5A)
    // managed: void (IntPtr, Vector3*, float, float, float, float, Vector3*, Vector3*, Vector3*)
    // called from: CFrustum.BuildFrustumFromVectors(origin, flNear, flFar, flFOV, flAspect, forward, left, up)
    typedef void (__cdecl* CFrustum_BuildFrustumFromVectors_t)(void*, void*, float, float, float, float, void*, void*, void*);
    constexpr unsigned int CFrustum_BuildFrustumFromVectors_RVA = 0x001CF0E0;

    // engine2.dll+0x001CF140  (size 0x41)
    // managed: Matrix (IntPtr)
    // called from: CFrustum.GetView()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Matrix (__cdecl* CFrustum_GetView_t)(void*);
    constexpr unsigned int CFrustum_GetView_RVA = 0x001CF140;

    // engine2.dll+0x001CF190  (size 0x31)
    // managed: Matrix (IntPtr)
    // called from: CFrustum.GetProj()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Matrix (__cdecl* CFrustum_GetProj_t)(void*);
    constexpr unsigned int CFrustum_GetProj_RVA = 0x001CF190;

    // engine2.dll+0x001CF1D0  (size 0x31)
    // managed: Matrix (IntPtr)
    // called from: CFrustum.GetInvProj()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Matrix (__cdecl* CFrustum_GetInvProj_t)(void*);
    constexpr unsigned int CFrustum_GetInvProj_RVA = 0x001CF1D0;

    // engine2.dll+0x001CF210  (size 0x31)
    // managed: Matrix (IntPtr)
    // called from: CFrustum.GetReverseZProj()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Matrix (__cdecl* CFrustum_GetReverseZProj_t)(void*);
    constexpr unsigned int CFrustum_GetReverseZProj_RVA = 0x001CF210;

    // engine2.dll+0x001CF250  (size 0x31)
    // managed: Matrix (IntPtr)
    // called from: CFrustum.GetInvReverseZProj()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Matrix (__cdecl* CFrustum_GetInvReverseZProj_t)(void*);
    constexpr unsigned int CFrustum_GetInvReverseZProj_RVA = 0x001CF250;

    // engine2.dll+0x001CF290  (size 0x31)
    // managed: Matrix (IntPtr)
    // called from: CFrustum.GetViewProj()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Matrix (__cdecl* CFrustum_GetViewProj_t)(void*);
    constexpr unsigned int CFrustum_GetViewProj_RVA = 0x001CF290;

    // engine2.dll+0x001CF2D0  (size 0x31)
    // managed: Matrix (IntPtr)
    // called from: CFrustum.GetInvViewProj()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Matrix (__cdecl* CFrustum_GetInvViewProj_t)(void*);
    constexpr unsigned int CFrustum_GetInvViewProj_RVA = 0x001CF2D0;

    // engine2.dll+0x001CF310  (size 0x31)
    // managed: Matrix (IntPtr)
    // called from: CFrustum.GetInvReverseZViewProj()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Matrix (__cdecl* CFrustum_GetInvReverseZViewProj_t)(void*);
    constexpr unsigned int CFrustum_GetInvReverseZViewProj_RVA = 0x001CF310;

    // engine2.dll+0x00626800  (size 0x0)
    // managed: Matrix (IntPtr)
    // called from: CFrustum.GetInvReverseZViewProjTranspose()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Matrix (__cdecl* CFrustum_GetInvReverseZViewProjTranspose_t)(void*);
    constexpr unsigned int CFrustum_GetInvReverseZViewProjTranspose_RVA = 0x00626800;

    // engine2.dll+0x001CF380  (size 0x31)
    // managed: Matrix (IntPtr)
    // called from: CFrustum.GetReverseZViewProj()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Matrix (__cdecl* CFrustum_GetReverseZViewProj_t)(void*);
    constexpr unsigned int CFrustum_GetReverseZViewProj_RVA = 0x001CF380;

    // engine2.dll+0x00626800  (size 0x0)
    // managed: Matrix (IntPtr)
    // called from: CFrustum.GetReverseZViewProjTranspose()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Matrix (__cdecl* CFrustum_GetReverseZViewProjTranspose_t)(void*);
    constexpr unsigned int CFrustum_GetReverseZViewProjTranspose_RVA = 0x00626800;

    // engine2.dll+0x001CF3F0  (size 0x17)
    // managed: int (IntPtr, BBox*)
    // called from: CFrustum.BoundingVolumeIntersectsFrustum(box)
    typedef int (__cdecl* CFrustum_BoundingVolumeIntersectsFrustum_t)(void*, void*);
    constexpr unsigned int CFrustum_BoundingVolumeIntersectsFrustum_RVA = 0x001CF3F0;

    // engine2.dll+0x001CF410  (size 0x17)
    // managed: int (IntPtr, Vector3*, ref Vector3)
    // called from: CFrustum.ScreenTransform(world, result)
    typedef int (__cdecl* CFrustum_ScreenTransform_t)(void*, void*, void*);
    constexpr unsigned int CFrustum_ScreenTransform_RVA = 0x001CF410;

    // engine2.dll+0x0062A7D0  (size 0x35)
    // managed: void (IntPtr, Vector3*, ref Vector2)
    // called from: CFrustum.WorldToView(vWorld, pOutViewMinusOneToOne)
    typedef void (__cdecl* CFrustum_WorldToView_t)(void*, void*, void*);
    constexpr unsigned int CFrustum_WorldToView_RVA = 0x0062A7D0;

    // engine2.dll+0x00626870  (size 0xFF)
    // managed: void (IntPtr, Vector2*, ref Vector3)
    // called from: CFrustum.ViewToWorld(vViewMinusOneToOne, pOutWorld)
    typedef void (__cdecl* CFrustum_ViewToWorld_t)(void*, void*, void*);
    constexpr unsigned int CFrustum_ViewToWorld_RVA = 0x00626870;

    // engine2.dll+0x001CF470  (size 0x20)
    // managed: Vector3 (IntPtr)
    // called from: CFrustum.GetCameraPosition()
    typedef Vector3 (__cdecl* CFrustum_GetCameraPosition_t)(void*);
    constexpr unsigned int CFrustum_GetCameraPosition_RVA = 0x001CF470;

    // engine2.dll+0x001CF490  (size 0x21)
    // managed: Angles (IntPtr)
    // called from: CFrustum.GetCameraAngles()
    typedef Angles (__cdecl* CFrustum_GetCameraAngles_t)(void*);
    constexpr unsigned int CFrustum_GetCameraAngles_RVA = 0x001CF490;

    // engine2.dll+0x001CF4C0  (size 0x14)
    // managed: float (IntPtr)
    // called from: CFrustum.GetCameraNearPlane()
    typedef float (__cdecl* CFrustum_GetCameraNearPlane_t)(void*);
    constexpr unsigned int CFrustum_GetCameraNearPlane_RVA = 0x001CF4C0;

    // engine2.dll+0x001CF4E0  (size 0x14)
    // managed: float (IntPtr)
    // called from: CFrustum.GetCameraFarPlane()
    typedef float (__cdecl* CFrustum_GetCameraFarPlane_t)(void*);
    constexpr unsigned int CFrustum_GetCameraFarPlane_RVA = 0x001CF4E0;

    // engine2.dll+0x001CF500  (size 0x14)
    // managed: float (IntPtr)
    // called from: CFrustum.GetCameraFOV()
    typedef float (__cdecl* CFrustum_GetCameraFOV_t)(void*);
    constexpr unsigned int CFrustum_GetCameraFOV_RVA = 0x001CF500;

    // engine2.dll+0x001CF520  (size 0x14)
    // managed: float (IntPtr)
    // called from: CFrustum.GetCameraAspect()
    typedef float (__cdecl* CFrustum_GetCameraAspect_t)(void*);
    constexpr unsigned int CFrustum_GetCameraAspect_RVA = 0x001CF520;

    // engine2.dll+0x00621CD0  (size 0x0)
    // managed: void (IntPtr, int, ref Vector3, ref float)
    // called from: CFrustum.GetPlane(index, normal, distance)
    typedef void (__cdecl* CFrustum_GetPlane_t)(void*, int, void*, void*);
    constexpr unsigned int CFrustum_GetPlane_RVA = 0x00621CD0;

    // engine2.dll+0x00629F50  (size 0x9B)
    // managed: float (IntPtr, Vector3*, float)
    // called from: CFrustum.ComputeScreenSize(vecOrigin, flRadius)
    typedef float (__cdecl* CFrustum_ComputeScreenSize_t)(void*, void*, float);
    constexpr unsigned int CFrustum_ComputeScreenSize_RVA = 0x00629F50;

    // engine2.dll+0x001CF590  (size 0x48)
    // managed: IntPtr (IntPtr, int)
    // called from: CHitBox.GetTag(index)
    typedef void* (__cdecl* CHitBox_GetTag_t)(void*, int);
    constexpr unsigned int CHitBox_GetTag_RVA = 0x001CF590;

    // engine2.dll+0x001CF5E0  (size 0x0)
    // managed: Vector3 (IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.get_m_vMinBounds()
    typedef Vector3 (__cdecl* Get__CHitBox_m_vMinBounds_t)(void*);
    constexpr unsigned int Get__CHitBox_m_vMinBounds_RVA = 0x001CF5E0;

    // engine2.dll+0x001CF600  (size 0x0)
    // managed: void (IntPtr, Vector3*)  [SuppressGCTransition]
    // called from: CHitBox.set_m_vMinBounds(value)
    typedef void (__cdecl* Set__CHitBox_m_vMinBounds_t)(void*, void*);
    constexpr unsigned int Set__CHitBox_m_vMinBounds_RVA = 0x001CF600;

    // engine2.dll+0x001CF620  (size 0x0)
    // managed: Vector3 (IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.get_m_vMaxBounds()
    typedef Vector3 (__cdecl* Get__CHitBox_m_vMaxBounds_t)(void*);
    constexpr unsigned int Get__CHitBox_m_vMaxBounds_RVA = 0x001CF620;

    // engine2.dll+0x001CF640  (size 0x0)
    // managed: void (IntPtr, Vector3*)  [SuppressGCTransition]
    // called from: CHitBox.set_m_vMaxBounds(value)
    typedef void (__cdecl* Set__CHitBox_m_vMaxBounds_t)(void*, void*);
    constexpr unsigned int Set__CHitBox_m_vMaxBounds_RVA = 0x001CF640;

    // engine2.dll+0x001CF660  (size 0x79)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.get_m_name()
    typedef void* (__cdecl* Get__CHitBox_m_name_t)(void*);
    constexpr unsigned int Get__CHitBox_m_name_RVA = 0x001CF660;

    // engine2.dll+0x001CF6E0  (size 0x0)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.set_m_name(value)
    typedef void (__cdecl* Set__CHitBox_m_name_t)(void*, void*);
    constexpr unsigned int Set__CHitBox_m_name_RVA = 0x001CF6E0;

    // engine2.dll+0x001CF6F0  (size 0x79)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.get_m_sSurfaceProperty()
    typedef void* (__cdecl* Get__CHitBox_m_sSurfaceProperty_t)(void*);
    constexpr unsigned int Get__CHitBox_m_sSurfaceProperty_RVA = 0x001CF6F0;

    // engine2.dll+0x001CF770  (size 0x0)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.set_m_sSurfaceProperty(value)
    typedef void (__cdecl* Set__CHitBox_m_sSurfaceProperty_t)(void*, void*);
    constexpr unsigned int Set__CHitBox_m_sSurfaceProperty_RVA = 0x001CF770;

    // engine2.dll+0x001CF780  (size 0x79)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.get_m_sBoneName()
    typedef void* (__cdecl* Get__CHitBox_m_sBoneName_t)(void*);
    constexpr unsigned int Get__CHitBox_m_sBoneName_RVA = 0x001CF780;

    // engine2.dll+0x001CF800  (size 0x0)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.set_m_sBoneName(value)
    typedef void (__cdecl* Set__CHitBox_m_sBoneName_t)(void*, void*);
    constexpr unsigned int Set__CHitBox_m_sBoneName_RVA = 0x001CF800;

    // engine2.dll+0x001CF810  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.get_m_flShapeRadius()
    typedef float (__cdecl* Get__CHitBox_m_flShapeRadius_t)(void*);
    constexpr unsigned int Get__CHitBox_m_flShapeRadius_RVA = 0x001CF810;

    // engine2.dll+0x001CF820  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: CHitBox.set_m_flShapeRadius(value)
    typedef void (__cdecl* Set__CHitBox_m_flShapeRadius_t)(void*, float);
    constexpr unsigned int Set__CHitBox_m_flShapeRadius_RVA = 0x001CF820;

    // engine2.dll+0x001CF830  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.get_m_nBoneNameHash()
    typedef unsigned int (__cdecl* Get__CHitBox_m_nBoneNameHash_t)(void*);
    constexpr unsigned int Get__CHitBox_m_nBoneNameHash_RVA = 0x001CF830;

    // engine2.dll+0x001CF840  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: CHitBox.set_m_nBoneNameHash(value)
    typedef void (__cdecl* Set__CHitBox_m_nBoneNameHash_t)(void*, unsigned int);
    constexpr unsigned int Set__CHitBox_m_nBoneNameHash_RVA = 0x001CF840;

    // engine2.dll+0x001CF850  (size 0x0)
    // managed: Color32 (IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.get_m_cRenderColor()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Color32 (__cdecl* Get__CHitBox_m_cRenderColor_t)(void*);
    constexpr unsigned int Get__CHitBox_m_cRenderColor_RVA = 0x001CF850;

    // engine2.dll+0x001CF860  (size 0x0)
    // managed: void (IntPtr, Color32)  [SuppressGCTransition]
    // called from: CHitBox.set_m_cRenderColor(value)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* Set__CHitBox_m_cRenderColor_t)(void*, Color32);
    constexpr unsigned int Set__CHitBox_m_cRenderColor_RVA = 0x001CF860;

    // engine2.dll+0x001CF870  (size 0x0)
    // managed: ushort (IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.get_m_nHitBoxIndex()
    typedef unsigned short (__cdecl* Get__CHitBox_m_nHitBoxIndex_t)(void*);
    constexpr unsigned int Get__CHitBox_m_nHitBoxIndex_RVA = 0x001CF870;

    // engine2.dll+0x001CF880  (size 0x0)
    // managed: void (IntPtr, ushort)  [SuppressGCTransition]
    // called from: CHitBox.set_m_nHitBoxIndex(value)
    typedef void (__cdecl* Set__CHitBox_m_nHitBoxIndex_t)(void*, unsigned short);
    constexpr unsigned int Set__CHitBox_m_nHitBoxIndex_RVA = 0x001CF880;

    // engine2.dll+0x001CF890  (size 0x0)
    // managed: byte (IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.get_m_nShapeType()
    typedef unsigned char (__cdecl* Get__CHitBox_m_nShapeType_t)(void*);
    constexpr unsigned int Get__CHitBox_m_nShapeType_RVA = 0x001CF890;

    // engine2.dll+0x001CF8A0  (size 0x0)
    // managed: void (IntPtr, byte)  [SuppressGCTransition]
    // called from: CHitBox.set_m_nShapeType(value)
    typedef void (__cdecl* Set__CHitBox_m_nShapeType_t)(void*, unsigned char);
    constexpr unsigned int Set__CHitBox_m_nShapeType_RVA = 0x001CF8A0;

    // engine2.dll+0x001CF8B0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.get_m_bForcedTransform()
    typedef int (__cdecl* Get__CHitBox_m_bForcedTransform_t)(void*);
    constexpr unsigned int Get__CHitBox_m_bForcedTransform_RVA = 0x001CF8B0;

    // engine2.dll+0x001CF8C0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CHitBox.set_m_bForcedTransform(value)
    typedef void (__cdecl* Set__CHitBox_m_bForcedTransform_t)(void*, int);
    constexpr unsigned int Set__CHitBox_m_bForcedTransform_RVA = 0x001CF8C0;

    // engine2.dll+0x001CF8D0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.get_m_bTranslationOnly()
    typedef int (__cdecl* Get__CHitBox_m_bTranslationOnly_t)(void*);
    constexpr unsigned int Get__CHitBox_m_bTranslationOnly_RVA = 0x001CF8D0;

    // engine2.dll+0x001CF8E0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CHitBox.set_m_bTranslationOnly(value)
    typedef void (__cdecl* Set__CHitBox_m_bTranslationOnly_t)(void*, int);
    constexpr unsigned int Set__CHitBox_m_bTranslationOnly_RVA = 0x001CF8E0;

    // engine2.dll+0x001CF8F0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.get_m_bVisible()
    typedef int (__cdecl* Get__CHitBox_m_bVisible_t)(void*);
    constexpr unsigned int Get__CHitBox_m_bVisible_RVA = 0x001CF8F0;

    // engine2.dll+0x001CF900  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CHitBox.set_m_bVisible(value)
    typedef void (__cdecl* Set__CHitBox_m_bVisible_t)(void*, int);
    constexpr unsigned int Set__CHitBox_m_bVisible_RVA = 0x001CF900;

    // engine2.dll+0x001CF910  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CHitBox.get_m_bSelected()
    typedef int (__cdecl* Get__CHitBox_m_bSelected_t)(void*);
    constexpr unsigned int Get__CHitBox_m_bSelected_RVA = 0x001CF910;

    // engine2.dll+0x001A2770  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: CHitBox.set_m_bSelected(value)
    typedef void (__cdecl* Set__CHitBox_m_bSelected_t)(void*, int);
    constexpr unsigned int Set__CHitBox_m_bSelected_RVA = 0x001A2770;

    // engine2.dll+0x001A2770  (size 0x0)
    // managed: int (IntPtr)
    // called from: CHitBoxSet.numhitboxes()
    typedef int (__cdecl* CHitBoxSet_numhitboxes_t)(void*);
    constexpr unsigned int CHitBoxSet_numhitboxes_RVA = 0x001A2770;

    // engine2.dll+0x006728A0  (size 0x0)
    // managed: IntPtr (IntPtr, int)
    // called from: CHitBoxSet.pHitbox(nIndex)
    typedef void* (__cdecl* CHitBoxSet_pHitbox_t)(void*, int);
    constexpr unsigned int CHitBoxSet_pHitbox_RVA = 0x006728A0;

    // engine2.dll+0x001CA880  (size 0x78)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: CHitBoxSet.get_m_name()
    typedef void* (__cdecl* Get__CHitBoxSet_m_name_t)(void*);
    constexpr unsigned int Get__CHitBoxSet_m_name_RVA = 0x001CA880;

    // engine2.dll+0x001CA900  (size 0x0)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: CHitBoxSet.set_m_name(value)
    typedef void (__cdecl* Set__CHitBoxSet_m_name_t)(void*, void*);
    constexpr unsigned int Set__CHitBoxSet_m_name_RVA = 0x001CA900;

    // engine2.dll+0x001CF970  (size 0x79)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: CHitBoxSet.get_m_SourceFilename()
    typedef void* (__cdecl* Get__CHitBoxSet_m_SourceFilename_t)(void*);
    constexpr unsigned int Get__CHitBoxSet_m_SourceFilename_RVA = 0x001CF970;

    // engine2.dll+0x001CF9F0  (size 0x0)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: CHitBoxSet.set_m_SourceFilename(value)
    typedef void (__cdecl* Set__CHitBoxSet_m_SourceFilename_t)(void*, void*);
    constexpr unsigned int Set__CHitBoxSet_m_SourceFilename_RVA = 0x001CF9F0;

    // engine2.dll+0x001853B0  (size 0x69)
    // managed: IntPtr (NativeEngine.MaterialSystem2AppSystemDictCreateInfo*)
    // called from: CMaterialSystem2AppSystemDict.Create(createInfo)
    typedef void* (__cdecl* CMtrlSystm2ppSys_Create_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_Create_RVA = 0x001853B0;

    // engine2.dll+0x001CAB00  (size 0x1F)
    // managed: void (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.Destroy()
    typedef void (__cdecl* CMtrlSystm2ppSys_Destroy_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_Destroy_RVA = 0x001CAB00;

    // engine2.dll+0x001CAB40  (size 0x1E)
    // managed: int (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.Init()
    typedef int (__cdecl* CMtrlSystm2ppSys_Init_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_Init_RVA = 0x001CAB40;

    // engine2.dll+0x001CFB90  (size 0x17)
    // managed: int (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.InitWithoutMaterialSystem()
    typedef int (__cdecl* CMtrlSystm2ppSys_InitWithoutMaterialSystem_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_InitWithoutMaterialSystem_RVA = 0x001CFB90;

    // engine2.dll+0x001CFBB0  (size 0x17)
    // managed: int (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.InitFinishSetupMaterialSystem()
    typedef int (__cdecl* CMtrlSystm2ppSys_InitFinishSetupMaterialSystem_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_InitFinishSetupMaterialSystem_RVA = 0x001CFBB0;

    // engine2.dll+0x00186E00  (size 0x0)
    // managed: IntPtr (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.GetAppWindow()
    typedef void* (__cdecl* CMtrlSystm2ppSys_GetAppWindow_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_GetAppWindow_RVA = 0x00186E00;

    // engine2.dll+0x001CFBF0  (size 0x16)
    // managed: IntPtr (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.GetAppWindowSwapChain()
    typedef void* (__cdecl* CMtrlSystm2ppSys_GetAppWindowSwapChain_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_GetAppWindowSwapChain_RVA = 0x001CFBF0;

    // engine2.dll+0x001CFC10  (size 0x5E)
    // managed: void (IntPtr, IntPtr)
    // called from: CMaterialSystem2AppSystemDict.SetAppWindowTitle(title)
    typedef void (__cdecl* CMtrlSystm2ppSys_SetAppWindowTitle_t)(void*, void*);
    constexpr unsigned int CMtrlSystm2ppSys_SetAppWindowTitle_RVA = 0x001CFC10;

    // engine2.dll+0x00186E30  (size 0x11A)
    // managed: void (IntPtr, IntPtr)
    // called from: CMaterialSystem2AppSystemDict.SetAppWindowIcon(title)
    typedef void (__cdecl* CMtrlSystm2ppSys_SetAppWindowIcon_t)(void*, void*);
    constexpr unsigned int CMtrlSystm2ppSys_SetAppWindowIcon_RVA = 0x00186E30;

    // engine2.dll+0x001CFC90  (size 0x1D)
    // managed: void (IntPtr, IntPtr)
    // called from: CMaterialSystem2AppSystemDict.SetInitialAppWindowImage(vmat)
    typedef void (__cdecl* CMtrlSystm2ppSys_SetInitialAppWindowImage_t)(void*, void*);
    constexpr unsigned int CMtrlSystm2ppSys_SetInitialAppWindowImage_RVA = 0x001CFC90;

    // engine2.dll+0x001CFCB0  (size 0x1A)
    // managed: void (IntPtr, int)
    // called from: CMaterialSystem2AppSystemDict.SetAppWindowDiscardMouseFocusClick(discard)
    typedef void (__cdecl* CMtrlSystm2ppSys_SetAppWindowDiscardMouseFocusClick_t)(void*, int);
    constexpr unsigned int CMtrlSystm2ppSys_SetAppWindowDiscardMouseFocusClick_RVA = 0x001CFCB0;

    // engine2.dll+0x00186F50  (size 0x78)
    // managed: void (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.DrawInitialWindowImage()
    typedef void (__cdecl* CMtrlSystm2ppSys_DrawInitialWindowImage_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_DrawInitialWindowImage_RVA = 0x00186F50;

    // engine2.dll+0x001836F0  (size 0x3C)
    // managed: void (IntPtr, int)
    // called from: CMaterialSystem2AppSystemDict.SuppressStartupManifestLoad(b)
    typedef void (__cdecl* CMtrlSystm2ppSys_SuppressStartupManifestLoad_t)(void*, int);
    constexpr unsigned int CMtrlSystm2ppSys_SuppressStartupManifestLoad_RVA = 0x001836F0;

    // engine2.dll+0x003ACB00  (size 0x6A)
    // managed: void (IntPtr, IntPtr)
    // called from: CMaterialSystem2AppSystemDict.SetModuleSearchPath(dir)
    typedef void (__cdecl* CMtrlSystm2ppSys_SetModuleSearchPath_t)(void*, void*);
    constexpr unsigned int CMtrlSystm2ppSys_SetModuleSearchPath_RVA = 0x003ACB00;

    // engine2.dll+0x00182E10  (size 0x9F)
    // managed: void (IntPtr, IntPtr)
    // called from: CMaterialSystem2AppSystemDict.SetModGameSubdir(dir)
    typedef void (__cdecl* CMtrlSystm2ppSys_SetModGameSubdir_t)(void*, void*);
    constexpr unsigned int CMtrlSystm2ppSys_SetModGameSubdir_RVA = 0x00182E10;

    // engine2.dll+0x001CFD50  (size 0xA5)
    // managed: void (IntPtr, IntPtr, int)
    // called from: CMaterialSystem2AppSystemDict.SetModFromFileName(filename, noExeCheck)
    typedef void (__cdecl* CMtrlSystm2ppSys_SetModFromFileName_t)(void*, void*, int);
    constexpr unsigned int CMtrlSystm2ppSys_SetModFromFileName_RVA = 0x001CFD50;

    // engine2.dll+0x001CFE00  (size 0x16)
    // managed: void (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.DisableModPathCheck()
    typedef void (__cdecl* CMtrlSystm2ppSys_DisableModPathCheck_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_DisableModPathCheck_RVA = 0x001CFE00;

    // engine2.dll+0x001CFE20  (size 0x1D)
    // managed: void (IntPtr, IntPtr)
    // called from: CMaterialSystem2AppSystemDict.SetDefaultRenderSystemOption(system)
    typedef void (__cdecl* CMtrlSystm2ppSys_SetDefaultRenderSystemOption_t)(void*, void*);
    constexpr unsigned int CMtrlSystm2ppSys_SetDefaultRenderSystemOption_RVA = 0x001CFE20;

    // engine2.dll+0x003ACAF0  (size 0x0)
    // managed: void (IntPtr, int)
    // called from: CMaterialSystem2AppSystemDict.SetInitializationPhase(p)
    typedef void (__cdecl* CMtrlSystm2ppSys_SetInitializationPhase_t)(void*, int);
    constexpr unsigned int CMtrlSystm2ppSys_SetInitializationPhase_RVA = 0x003ACAF0;

    // engine2.dll+0x003AAC50  (size 0x0)
    // managed: int (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.GetInitializationPhase()
    typedef int (__cdecl* CMtrlSystm2ppSys_GetInitializationPhase_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_GetInitializationPhase_RVA = 0x003AAC50;

    // engine2.dll+0x003AC620  (size 0x12)
    // managed: void (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.PreShutdown()
    typedef void (__cdecl* CMtrlSystm2ppSys_PreShutdown_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_PreShutdown_RVA = 0x003AC620;

    // engine2.dll+0x001CFEA0  (size 0x17)
    // managed: int (IntPtr, uint)
    // called from: CMaterialSystem2AppSystemDict.InitSDL(flags)
    typedef int (__cdecl* CMtrlSystm2ppSys_InitSDL_t)(void*, unsigned int);
    constexpr unsigned int CMtrlSystm2ppSys_InitSDL_RVA = 0x001CFEA0;

    // engine2.dll+0x007202FB  (size 0x0)
    // managed: void (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.ShutdownSDL()
    typedef void (__cdecl* CMtrlSystm2ppSys_ShutdownSDL_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_ShutdownSDL_RVA = 0x007202FB;

    // engine2.dll+0x001CE480  (size 0x1A)
    // managed: int (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.IsConsoleApp()
    typedef int (__cdecl* CMtrlSystm2ppSys_IsConsoleApp_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_IsConsoleApp_RVA = 0x001CE480;

    // engine2.dll+0x001CFEE0  (size 0x1A)
    // managed: int (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.IsGameApp()
    typedef int (__cdecl* CMtrlSystm2ppSys_IsGameApp_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_IsGameApp_RVA = 0x001CFEE0;

    // engine2.dll+0x001CFF00  (size 0x1A)
    // managed: void (IntPtr, int)
    // called from: CMaterialSystem2AppSystemDict.SetDedicatedServer(bIsDedicatedServer)
    typedef void (__cdecl* CMtrlSystm2ppSys_SetDedicatedServer_t)(void*, int);
    constexpr unsigned int CMtrlSystm2ppSys_SetDedicatedServer_RVA = 0x001CFF00;

    // engine2.dll+0x001CFF20  (size 0x1A)
    // managed: int (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.IsDedicatedServer()
    typedef int (__cdecl* CMtrlSystm2ppSys_IsDedicatedServer_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_IsDedicatedServer_RVA = 0x001CFF20;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.GetContentPath()
    typedef void* (__cdecl* CMtrlSystm2ppSys_GetContentPath_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_GetContentPath_RVA = 0x001C9700;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.GetModGameSubdir()
    typedef void* (__cdecl* CMtrlSystm2ppSys_GetModGameSubdir_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_GetModGameSubdir_RVA = 0x001C9700;

    // engine2.dll+0x001CFFA0  (size 0x42)
    // managed: void (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.SetInToolsMode()
    typedef void (__cdecl* CMtrlSystm2ppSys_SetInToolsMode_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_SetInToolsMode_RVA = 0x001CFFA0;

    // engine2.dll+0x001CFFF0  (size 0x1A)
    // managed: int (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.IsInToolsMode()
    typedef int (__cdecl* CMtrlSystm2ppSys_IsInToolsMode_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_IsInToolsMode_RVA = 0x001CFFF0;

    // engine2.dll+0x001D0010  (size 0x1A)
    // managed: int (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.IsInDeveloperMode()
    typedef int (__cdecl* CMtrlSystm2ppSys_IsInDeveloperMode_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_IsInDeveloperMode_RVA = 0x001D0010;

    // engine2.dll+0x001D0030  (size 0x17)
    // managed: int (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.IsInVRMode()
    typedef int (__cdecl* CMtrlSystm2ppSys_IsInVRMode_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_IsInVRMode_RVA = 0x001D0030;

    // engine2.dll+0x003AA610  (size 0x18A)
    // managed: IntPtr (IntPtr, IntPtr, int, int, int, int, int, int)
    // called from: CMaterialSystem2AppSystemDict.CreateAppWindow(pTitle, nPlatWindowFlags, x, y, w, h, nRefreshRateHz)
    typedef void* (__cdecl* CMtrlSystm2ppSys_CreateAppWindow_t)(void*, void*, int, int, int, int, int, int);
    constexpr unsigned int CMtrlSystm2ppSys_CreateAppWindow_RVA = 0x003AA610;

    // engine2.dll+0x001D0090  (size 0x16)
    // managed: void (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.SuppressCOMInitialization()
    typedef void (__cdecl* CMtrlSystm2ppSys_SuppressCOMInitialization_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_SuppressCOMInitialization_RVA = 0x001D0090;

    // engine2.dll+0x001D00B0  (size 0x1A)
    // managed: int (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.IsRunningOnCustomerMachine()
    typedef int (__cdecl* CMtrlSystm2ppSys_IsRunningOnCustomerMachine_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_IsRunningOnCustomerMachine_RVA = 0x001D00B0;

    // engine2.dll+0x003A9D00  (size 0x2A7)
    // managed: IntPtr (IntPtr, IntPtr, IntPtr)
    // called from: CMaterialSystem2AppSystemDict.AddSystem(dllName, interfaceName)
    typedef void* (__cdecl* CMtrlSystm2ppSys_AddSystem_t)(void*, void*, void*);
    constexpr unsigned int CMtrlSystm2ppSys_AddSystem_RVA = 0x003A9D00;

    // engine2.dll+0x001D00F0  (size 0x16)
    // managed: void (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.SetInTestMode()
    typedef void (__cdecl* CMtrlSystm2ppSys_SetInTestMode_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_SetInTestMode_RVA = 0x001D00F0;

    // engine2.dll+0x001D0110  (size 0x1A)
    // managed: int (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.IsInTestMode()
    typedef int (__cdecl* CMtrlSystm2ppSys_IsInTestMode_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_IsInTestMode_RVA = 0x001D0110;

    // engine2.dll+0x001D0130  (size 0x16)
    // managed: void (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.SetInStandaloneApp()
    typedef void (__cdecl* CMtrlSystm2ppSys_SetInStandaloneApp_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_SetInStandaloneApp_RVA = 0x001D0130;

    // engine2.dll+0x001D0150  (size 0x1A)
    // managed: int (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.IsStandaloneApp()
    typedef int (__cdecl* CMtrlSystm2ppSys_IsStandaloneApp_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_IsStandaloneApp_RVA = 0x001D0150;

    // engine2.dll+0x001D0170  (size 0x15)
    // managed: void (IntPtr, uint)
    // called from: CMaterialSystem2AppSystemDict.SetSteamAppId(appId)
    typedef void (__cdecl* CMtrlSystm2ppSys_SetSteamAppId_t)(void*, unsigned int);
    constexpr unsigned int CMtrlSystm2ppSys_SetSteamAppId_RVA = 0x001D0170;

    // engine2.dll+0x001D0190  (size 0x15)
    // managed: uint (IntPtr)
    // called from: CMaterialSystem2AppSystemDict.GetSteamAppId()
    typedef unsigned int (__cdecl* CMtrlSystm2ppSys_GetSteamAppId_t)(void*);
    constexpr unsigned int CMtrlSystm2ppSys_GetSteamAppId_RVA = 0x001D0190;

    // engine2.dll+0x001D1A20  (size 0x4D)
    // managed: IntPtr ()  [SuppressGCTransition]
    // called from: CPathEffect.Create()
    typedef void* (__cdecl* CPathEffect_Create_t)(void);
    constexpr unsigned int CPathEffect_Create_RVA = 0x001D1A20;

    // engine2.dll+0x001D1A90  (size 0x19)
    // managed: void (IntPtr)  [SuppressGCTransition]
    // called from: CPathEffect.System.IDisposable.Dispose()
    typedef void (__cdecl* CPathEffect_Dispose_t)(void*);
    constexpr unsigned int CPathEffect_Dispose_RVA = 0x001D1A90;

    // engine2.dll+0x001D1BB0  (size 0x7E)
    // managed: void (IntPtr, float, float, float, float, float, float, float, IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: CPathEffect.Apply(sh0, sh1, sh2, sh3, eq0, eq1, eq2, input, output)
    typedef void (__cdecl* CPathEffect_Apply_t)(void*, float, float, float, float, float, float, float, void*, void*);
    constexpr unsigned int CPathEffect_Apply_RVA = 0x001D1BB0;

    // engine2.dll+0x001D1C30  (size 0x3E)
    // managed: void (IntPtr, IntPtr)
    // called from: CPhysBodyDesc.SetBoneName(boneName)
    typedef void (__cdecl* CPhysBodyDesc_SetBoneName_t)(void*, void*);
    constexpr unsigned int CPhysBodyDesc_SetBoneName_RVA = 0x001D1C30;

    // engine2.dll+0x001D1C70  (size 0x12)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: CPhysBodyDesc.SetSurface(surface)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CPhysBodyDesc_SetSurface_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CPhysBodyDesc_SetSurface_RVA = 0x001D1C70;

    // engine2.dll+0x001D1C90  (size 0x68)
    // managed: void (IntPtr, Transform*)
    // called from: CPhysBodyDesc.SetBindPose(transform)
    typedef void (__cdecl* CPhysBodyDesc_SetBindPose_t)(void*, void*);
    constexpr unsigned int CPhysBodyDesc_SetBindPose_RVA = 0x001D1C90;

    // engine2.dll+0x001D1D00  (size 0x78)
    // managed: void (IntPtr, Sandbox.Sphere*)
    // called from: CPhysBodyDesc.AddSphere(sphere)
    typedef void (__cdecl* CPhysBodyDesc_AddSphere_t)(void*, void*);
    constexpr unsigned int CPhysBodyDesc_AddSphere_RVA = 0x001D1D00;

    // engine2.dll+0x001D1D80  (size 0x78)
    // managed: void (IntPtr, Capsule*)
    // called from: CPhysBodyDesc.AddCapsule(capsule)
    typedef void (__cdecl* CPhysBodyDesc_AddCapsule_t)(void*, void*);
    constexpr unsigned int CPhysBodyDesc_AddCapsule_RVA = 0x001D1D80;

    // engine2.dll+0x001D1E00  (size 0x22A)
    // managed: void (IntPtr, IntPtr, int, Transform*, float, float, int, int, int, int)
    // called from: CPhysBodyDesc.AddHull(pPoints, nNumPoints, transform, flPrecisionDegrees, flPrecisionInches, nMaxFaces, nMaxEdges, nMaxVerts, nAlgo)
    typedef void (__cdecl* CPhysBodyDesc_AddHull_t)(void*, void*, int, void*, float, float, int, int, int, int);
    constexpr unsigned int CPhysBodyDesc_AddHull_RVA = 0x001D1E00;

    // engine2.dll+0x001D2030  (size 0xDE)
    // managed: void (IntPtr, IntPtr, uint, IntPtr, uint, IntPtr)
    // called from: CPhysBodyDesc.AddMesh(pVertices, nNumVertices, pIndices, nNumIndices, pMaterials)
    typedef void (__cdecl* CPhysBodyDesc_AddMesh_t)(void*, void*, unsigned int, void*, unsigned int, void*);
    constexpr unsigned int CPhysBodyDesc_AddMesh_RVA = 0x001D2030;

    // engine2.dll+0x001D2110  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: CPhysBodyDesc.get_m_flMass()
    typedef float (__cdecl* Get__CPhysBodyDesc_m_flMass_t)(void*);
    constexpr unsigned int Get__CPhysBodyDesc_m_flMass_RVA = 0x001D2110;

    // engine2.dll+0x001D2120  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: CPhysBodyDesc.set_m_flMass(value)
    typedef void (__cdecl* Set__CPhysBodyDesc_m_flMass_t)(void*, float);
    constexpr unsigned int Set__CPhysBodyDesc_m_flMass_RVA = 0x001D2120;

    // engine2.dll+0x001D2150  (size 0xD5)
    // managed: void (IntPtr)
    // called from: CPhysBodyDescArray.DeleteThis()
    typedef void (__cdecl* CPhysBdyDscrry_DeleteThis_t)(void*);
    constexpr unsigned int CPhysBdyDscrry_DeleteThis_RVA = 0x001D2150;

    // engine2.dll+0x001D2230  (size 0x3D)
    // managed: IntPtr (int, int)
    // called from: CPhysBodyDescArray.Create(count, jointCount)
    typedef void* (__cdecl* CPhysBdyDscrry_Create_t)(int, int);
    constexpr unsigned int CPhysBdyDscrry_Create_RVA = 0x001D2230;

    // engine2.dll+0x001D2270  (size 0x1D)
    // managed: IntPtr (IntPtr, int)
    // called from: CPhysBodyDescArray.Get(index)
    typedef void* (__cdecl* CPhysBdyDscrry_Get_t)(void*, int);
    constexpr unsigned int CPhysBdyDscrry_Get_RVA = 0x001D2270;

    // engine2.dll+0x001D2290  (size 0x1E)
    // managed: IntPtr (IntPtr, int)
    // called from: CPhysBodyDescArray.GetJoint(index)
    typedef void* (__cdecl* CPhysBdyDscrry_GetJoint_t)(void*, int);
    constexpr unsigned int CPhysBdyDscrry_GetJoint_RVA = 0x001D2290;

    // engine2.dll+0x001D01B0  (size 0x7F)
    // managed: void (IntPtr)
    // called from: CPhysicsData.DestroyStrongHandle()
    typedef void (__cdecl* CPhysicsData_DestroyStrongHandle_t)(void*);
    constexpr unsigned int CPhysicsData_DestroyStrongHandle_RVA = 0x001D01B0;

    // engine2.dll+0x001D0230  (size 0x26)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CPhysicsData.IsStrongHandleValid()
    typedef int (__cdecl* CPhysicsData_IsStrongHandleValid_t)(void*);
    constexpr unsigned int CPhysicsData_IsStrongHandleValid_RVA = 0x001D0230;

    // engine2.dll+0x001D0260  (size 0x20)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CPhysicsData.IsError()
    typedef int (__cdecl* CPhysicsData_IsError_t)(void*);
    constexpr unsigned int CPhysicsData_IsError_RVA = 0x001D0260;

    // engine2.dll+0x001D0280  (size 0x2C)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: CPhysicsData.IsStrongHandleLoaded()
    typedef int (__cdecl* CPhysicsData_IsStrongHandleLoaded_t)(void*);
    constexpr unsigned int CPhysicsData_IsStrongHandleLoaded_RVA = 0x001D0280;

    // engine2.dll+0x001D02B0  (size 0x80)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: CPhysicsData.CopyStrongHandle()
    typedef void* (__cdecl* CPhysicsData_CopyStrongHandle_t)(void*);
    constexpr unsigned int CPhysicsData_CopyStrongHandle_RVA = 0x001D02B0;

    // engine2.dll+0x001D0330  (size 0x12)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: CPhysicsData.GetBindingPtr()
    typedef void* (__cdecl* CPhysicsData_GetBindingPtr_t)(void*);
    constexpr unsigned int CPhysicsData_GetBindingPtr_RVA = 0x001D0330;

    // engine2.dll+0x001D22B0  (size 0x42)
    // managed: IntPtr (IntPtr)
    // called from: CPhysicsData.GetResourceName()
    typedef void* (__cdecl* CPhysicsData_GetResourceName_t)(void*);
    constexpr unsigned int CPhysicsData_GetResourceName_RVA = 0x001D22B0;

    // engine2.dll+0x001D2300  (size 0x2D)
    // managed: uint (IntPtr)
    // called from: CPhysicsData.GetChecksum()
    typedef unsigned int (__cdecl* CPhysicsData_GetChecksum_t)(void*);
    constexpr unsigned int CPhysicsData_GetChecksum_RVA = 0x001D2300;

    // engine2.dll+0x001D2330  (size 0x2B)
    // managed: int (IntPtr)
    // called from: CPhysicsData.GetBoneCount()
    typedef int (__cdecl* CPhysicsData_GetBoneCount_t)(void*);
    constexpr unsigned int CPhysicsData_GetBoneCount_RVA = 0x001D2330;

    // engine2.dll+0x001D2360  (size 0x39)
    // managed: IntPtr (IntPtr, int)
    // called from: CPhysicsData.GetBoneName(nBoneIndex)
    typedef void* (__cdecl* CPhysicsData_GetBoneName_t)(void*, int);
    constexpr unsigned int CPhysicsData_GetBoneName_RVA = 0x001D2360;

    // engine2.dll+0x001D23A0  (size 0x2B)
    // managed: int (IntPtr)
    // called from: CPhysicsData.GetPartCount()
    typedef int (__cdecl* CPhysicsData_GetPartCount_t)(void*);
    constexpr unsigned int CPhysicsData_GetPartCount_RVA = 0x001D23A0;

    // engine2.dll+0x001D23D0  (size 0x32)
    // managed: uint (IntPtr, int)
    // called from: CPhysicsData.GetBoneHash(i)
    typedef unsigned int (__cdecl* CPhysicsData_GetBoneHash_t)(void*, int);
    constexpr unsigned int CPhysicsData_GetBoneHash_RVA = 0x001D23D0;

    // engine2.dll+0x001D2410  (size 0x109)
    // managed: Transform (IntPtr, int)
    // called from: CPhysicsData.GetBindPose(index)
    typedef Transform (__cdecl* CPhysicsData_GetBindPose_t)(void*, int);
    constexpr unsigned int CPhysicsData_GetBindPose_RVA = 0x001D2410;

    // engine2.dll+0x001D2520  (size 0x33)
    // managed: IntPtr (IntPtr, int)
    // called from: CPhysicsData.GetPart(index)
    typedef void* (__cdecl* CPhysicsData_GetPart_t)(void*, int);
    constexpr unsigned int CPhysicsData_GetPart_RVA = 0x001D2520;

    // engine2.dll+0x001D2560  (size 0x2D)
    // managed: IntPtr (IntPtr, int)
    // called from: CPhysicsData.GetSurfaceProperties(index)
    typedef void* (__cdecl* CPhysicsData_GetSurfaceProperties_t)(void*, int);
    constexpr unsigned int CPhysicsData_GetSurfaceProperties_RVA = 0x001D2560;

    // engine2.dll+0x001D2590  (size 0x36)
    // managed: int (IntPtr)
    // called from: CPhysicsData.GetSurfacePropertiesCount()
    typedef int (__cdecl* CPhysicsData_GetSurfacePropertiesCount_t)(void*);
    constexpr unsigned int CPhysicsData_GetSurfacePropertiesCount_RVA = 0x001D2590;

    // engine2.dll+0x001D25D0  (size 0x36)
    // managed: int (IntPtr)
    // called from: CPhysicsData.GetCollisionAttributeCount()
    typedef int (__cdecl* CPhysicsData_GetCollisionAttributeCount_t)(void*);
    constexpr unsigned int CPhysicsData_GetCollisionAttributeCount_RVA = 0x001D25D0;

    // engine2.dll+0x001D2610  (size 0x5C)
    // managed: IntPtr (IntPtr, int, int)
    // called from: CPhysicsData.GetTag(nAttribute, nIndex)
    typedef void* (__cdecl* CPhysicsData_GetTag_t)(void*, int, int);
    constexpr unsigned int CPhysicsData_GetTag_RVA = 0x001D2610;

    // engine2.dll+0x001D2670  (size 0x59)
    // managed: int (IntPtr, int)
    // called from: CPhysicsData.GetTagCount(nAttribute)
    typedef int (__cdecl* CPhysicsData_GetTagCount_t)(void*, int);
    constexpr unsigned int CPhysicsData_GetTagCount_RVA = 0x001D2670;

    // engine2.dll+0x001D26D0  (size 0x33)
    // managed: int (IntPtr)
    // called from: CPhysicsData.GetJointCount()
    typedef int (__cdecl* CPhysicsData_GetJointCount_t)(void*);
    constexpr unsigned int CPhysicsData_GetJointCount_RVA = 0x001D26D0;

    // engine2.dll+0x001D2710  (size 0x34)
    // managed: IntPtr (IntPtr, int)
    // called from: CPhysicsData.GetJoint(index)
    typedef void* (__cdecl* CPhysicsData_GetJoint_t)(void*, int);
    constexpr unsigned int CPhysicsData_GetJoint_RVA = 0x001D2710;

    // engine2.dll+0x001D2750  (size 0x0)
    // managed: ushort (IntPtr)  [SuppressGCTransition]
    // called from: CPhysicsData.get_m_nFlags()
    typedef unsigned short (__cdecl* Get__CPhysicsData_m_nFlags_t)(void*);
    constexpr unsigned int Get__CPhysicsData_m_nFlags_RVA = 0x001D2750;

    // engine2.dll+0x001D2760  (size 0x0)
    // managed: void (IntPtr, ushort)  [SuppressGCTransition]
    // called from: CPhysicsData.set_m_nFlags(value)
    typedef void (__cdecl* Set__CPhysicsData_m_nFlags_t)(void*, unsigned short);
    constexpr unsigned int Set__CPhysicsData_m_nFlags_RVA = 0x001D2760;

    // engine2.dll+0x001CD6F0  (size 0x4D)
    // managed: IntPtr ()  [SuppressGCTransition]
    // called from: CReverbEffect.Create()
    typedef void* (__cdecl* CReverbEffect_Create_t)(void);
    constexpr unsigned int CReverbEffect_Create_RVA = 0x001CD6F0;

    // engine2.dll+0x001D3FE0  (size 0x2C)
    // managed: void (IntPtr)  [SuppressGCTransition]
    // called from: CReverbEffect.System.IDisposable.Dispose()
    typedef void (__cdecl* CReverbEffect_Dispose_t)(void*);
    constexpr unsigned int CReverbEffect_Dispose_RVA = 0x001D3FE0;

    // engine2.dll+0x00207030  (size 0x68)
    // managed: void (IntPtr, float, float, float, IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: CReverbEffect.Apply(t60Low, t60Mid, t60High, input, output)
    typedef void (__cdecl* CReverbEffect_Apply_t)(void*, float, float, float, void*, void*);
    constexpr unsigned int CReverbEffect_Apply_RVA = 0x00207030;

    // engine2.dll+0x001D86E0  (size 0xA1)
    // managed: IntPtr (uint)
    // called from: CServerList.Create(serverObj)
    typedef void* (__cdecl* CServerList_Create_t)(unsigned int);
    constexpr unsigned int CServerList_Create_RVA = 0x001D86E0;

    // engine2.dll+0x001D8790  (size 0x6A)
    // managed: void (IntPtr)
    // called from: CServerList.Destroy()
    typedef void (__cdecl* CServerList_Destroy_t)(void*);
    constexpr unsigned int CServerList_Destroy_RVA = 0x001D8790;

    // engine2.dll+0x001D8800  (size 0xB0)
    // managed: void (IntPtr)
    // called from: CServerList.StartQuery()
    typedef void (__cdecl* CServerList_StartQuery_t)(void*);
    constexpr unsigned int CServerList_StartQuery_RVA = 0x001D8800;

    // engine2.dll+0x001D88B0  (size 0x5A)
    // managed: void (IntPtr, IntPtr, IntPtr)
    // called from: CServerList.AddFilter(key, value)
    typedef void (__cdecl* CServerList_AddFilter_t)(void*, void*, void*);
    constexpr unsigned int CServerList_AddFilter_RVA = 0x001D88B0;

    // engine2.dll+0x001D8910  (size 0x15)
    // managed: int (IntPtr)
    // called from: CSfxTable.GetCacheStatus()
    typedef int (__cdecl* CSfxTable_GetCacheStatus_t)(void*);
    constexpr unsigned int CSfxTable_GetCacheStatus_RVA = 0x001D8910;

    // engine2.dll+0x001D8930  (size 0x23)
    // managed: int (IntPtr)
    // called from: CSfxTable.GetSampleCount()
    typedef int (__cdecl* CSfxTable_GetSampleCount_t)(void*);
    constexpr unsigned int CSfxTable_GetSampleCount_RVA = 0x001D8930;

    // engine2.dll+0x001D8960  (size 0x8B)
    // managed: int (IntPtr, IntPtr, uint)
    // called from: CSfxTable.GetSamples(samples, numSamples)
    typedef int (__cdecl* CSfxTable_GetSamples_t)(void*, void*, unsigned int);
    constexpr unsigned int CSfxTable_GetSamples_RVA = 0x001D8960;

    // engine2.dll+0x001D89F0  (size 0x8B)
    // managed: int (IntPtr, IntPtr, uint)
    // called from: CSfxTable.GetSamplesInterleaved(samples, numSamples)
    typedef int (__cdecl* CSfxTable_GetSamplesInterleaved_t)(void*, void*, unsigned int);
    constexpr unsigned int CSfxTable_GetSamplesInterleaved_RVA = 0x001D89F0;

    // engine2.dll+0x001FD610  (size 0x40)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: CSfxTable.GetSound()
    typedef void* (__cdecl* CSfxTable_GetSound_t)(void*);
    constexpr unsigned int CSfxTable_GetSound_RVA = 0x001FD610;

    // engine2.dll+0x001D8AC0  (size 0x17)
    // managed: int (IntPtr)
    // called from: CSfxTable.IsValidForPlayback()
    typedef int (__cdecl* CSfxTable_IsValidForPlayback_t)(void*);
    constexpr unsigned int CSfxTable_IsValidForPlayback_RVA = 0x001D8AC0;

    // engine2.dll+0x001D8AE0  (size 0x19)
    // managed: int (IntPtr)
    // called from: CSfxTable.FailedResourceLoad()
    typedef int (__cdecl* CSfxTable_FailedResourceLoad_t)(void*);
    constexpr unsigned int CSfxTable_FailedResourceLoad_RVA = 0x001D8AE0;

    // engine2.dll+0x001D8B00  (size 0x27)
    // managed: IntPtr (IntPtr)
    // called from: CSfxTable.CreateMixer()
    typedef void* (__cdecl* CSfxTable_CreateMixer_t)(void*);
    constexpr unsigned int CSfxTable_CreateMixer_RVA = 0x001D8B00;

    // engine2.dll+0x001D8B70  (size 0x31)
    // managed: IntPtr ()
    // called from: CSimplePCMWaveData.Create()
    typedef void* (__cdecl* CSmplPCMWvDt_Create_t)(void);
    constexpr unsigned int CSmplPCMWvDt_Create_RVA = 0x001D8B70;

    // engine2.dll+0x001D8BB0  (size 0x29)
    // managed: void (IntPtr)
    // called from: CSimplePCMWaveData.System.IDisposable.Dispose()
    typedef void (__cdecl* CSmplPCMWvDt_Dispose_t)(void*);
    constexpr unsigned int CSmplPCMWvDt_Dispose_RVA = 0x001D8BB0;

    // engine2.dll+0x00D13010  (size 0x204)
    // managed: void (IntPtr, IntPtr, int)
    // called from: CSimplePCMWaveData.ParseMP3File(pData, nDataSize)
    typedef void (__cdecl* CSmplPCMWvDt_ParseMP3File_t)(void*, void*, int);
    constexpr unsigned int CSmplPCMWvDt_ParseMP3File_RVA = 0x00D13010;

    // engine2.dll+0x001D8C40  (size 0x1A)
    // managed: int (IntPtr, IntPtr, int)
    // called from: CSimplePCMWaveData.ParseOGGFile(pData, nDataSize)
    typedef int (__cdecl* CSmplPCMWvDt_ParseOGGFile_t)(void*, void*, int);
    constexpr unsigned int CSmplPCMWvDt_ParseOGGFile_RVA = 0x001D8C40;

    // engine2.dll+0x001D8C60  (size 0x13)
    // managed: IntPtr (IntPtr)
    // called from: CSimplePCMWaveData.GetPCMData()
    typedef void* (__cdecl* CSmplPCMWvDt_GetPCMData_t)(void*);
    constexpr unsigned int CSmplPCMWvDt_GetPCMData_RVA = 0x001D8C60;

    // engine2.dll+0x001D8C80  (size 0x12)
    // managed: int (IntPtr)
    // called from: CSimplePCMWaveData.GetPCMSize()
    typedef int (__cdecl* CSmplPCMWvDt_GetPCMSize_t)(void*);
    constexpr unsigned int CSmplPCMWvDt_GetPCMSize_RVA = 0x001D8C80;

    // engine2.dll+0x001AE050  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: CSimplePCMWaveData.get_m_nFormat()
    typedef unsigned int (__cdecl* Get__CSmplPCMWvDt_m_nFormat_t)(void*);
    constexpr unsigned int Get__CSmplPCMWvDt_m_nFormat_RVA = 0x001AE050;

    // engine2.dll+0x001D8CA0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: CSimplePCMWaveData.set_m_nFormat(value)
    typedef void (__cdecl* Set__CSmplPCMWvDt_m_nFormat_t)(void*, unsigned int);
    constexpr unsigned int Set__CSmplPCMWvDt_m_nFormat_RVA = 0x001D8CA0;

    // engine2.dll+0x001D8CB0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: CSimplePCMWaveData.get_m_nSampleRate()
    typedef unsigned int (__cdecl* Get__CSmplPCMWvDt_m_nSampleRate_t)(void*);
    constexpr unsigned int Get__CSmplPCMWvDt_m_nSampleRate_RVA = 0x001D8CB0;

    // engine2.dll+0x001D8CC0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: CSimplePCMWaveData.set_m_nSampleRate(value)
    typedef void (__cdecl* Set__CSmplPCMWvDt_m_nSampleRate_t)(void*, unsigned int);
    constexpr unsigned int Set__CSmplPCMWvDt_m_nSampleRate_RVA = 0x001D8CC0;

    // engine2.dll+0x001825E0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: CSimplePCMWaveData.get_m_nChannels()
    typedef unsigned int (__cdecl* Get__CSmplPCMWvDt_m_nChannels_t)(void*);
    constexpr unsigned int Get__CSmplPCMWvDt_m_nChannels_RVA = 0x001825E0;

    // engine2.dll+0x001D27B0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: CSimplePCMWaveData.set_m_nChannels(value)
    typedef void (__cdecl* Set__CSmplPCMWvDt_m_nChannels_t)(void*, unsigned int);
    constexpr unsigned int Set__CSmplPCMWvDt_m_nChannels_RVA = 0x001D27B0;

    // engine2.dll+0x001D27C0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: CSimplePCMWaveData.get_m_nSampleCount()
    typedef unsigned int (__cdecl* Get__CSmplPCMWvDt_m_nSampleCount_t)(void*);
    constexpr unsigned int Get__CSmplPCMWvDt_m_nSampleCount_RVA = 0x001D27C0;

    // engine2.dll+0x001D27D0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: CSimplePCMWaveData.set_m_nSampleCount(value)
    typedef void (__cdecl* Set__CSmplPCMWvDt_m_nSampleCount_t)(void*, unsigned int);
    constexpr unsigned int Set__CSmplPCMWvDt_m_nSampleCount_RVA = 0x001D27D0;

    // engine2.dll+0x001A2770  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: CSimplePCMWaveData.get_m_nBits()
    typedef unsigned int (__cdecl* Get__CSmplPCMWvDt_m_nBits_t)(void*);
    constexpr unsigned int Get__CSmplPCMWvDt_m_nBits_RVA = 0x001A2770;

    // engine2.dll+0x001D27E0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: CSimplePCMWaveData.set_m_nBits(value)
    typedef void (__cdecl* Set__CSmplPCMWvDt_m_nBits_t)(void*, unsigned int);
    constexpr unsigned int Set__CSmplPCMWvDt_m_nBits_RVA = 0x001D27E0;

    // engine2.dll+0x001D8CD0  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: CSimplePCMWaveData.get_m_flDuration()
    typedef float (__cdecl* Get__CSmplPCMWvDt_m_flDuration_t)(void*);
    constexpr unsigned int Get__CSmplPCMWvDt_m_flDuration_RVA = 0x001D8CD0;

    // engine2.dll+0x001D8CE0  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: CSimplePCMWaveData.set_m_flDuration(value)
    typedef void (__cdecl* Set__CSmplPCMWvDt_m_flDuration_t)(void*, float);
    constexpr unsigned int Set__CSmplPCMWvDt_m_flDuration_RVA = 0x001D8CE0;

    // engine2.dll+0x001D8CF0  (size 0x29)
    // managed: void (IntPtr)
    // called from: CSteamInventoryResult.Destroy()
    typedef void (__cdecl* CStmnvntryRslt_Destroy_t)(void*);
    constexpr unsigned int CStmnvntryRslt_Destroy_RVA = 0x001D8CF0;

    // engine2.dll+0x001D8D20  (size 0x27)
    // managed: int (IntPtr)
    // called from: CSteamInventoryResult.IsPending()
    typedef int (__cdecl* CStmnvntryRslt_IsPending_t)(void*);
    constexpr unsigned int CStmnvntryRslt_IsPending_RVA = 0x001D8D20;

    // engine2.dll+0x001D8D50  (size 0x27)
    // managed: int (IntPtr)
    // called from: CSteamInventoryResult.IsOk()
    typedef int (__cdecl* CStmnvntryRslt_IsOk_t)(void*);
    constexpr unsigned int CStmnvntryRslt_IsOk_RVA = 0x001D8D50;

    // engine2.dll+0x001D8D80  (size 0x30)
    // managed: int (IntPtr, ulong)
    // called from: CSteamInventoryResult.CheckSteamId(steamid)
    typedef int (__cdecl* CStmnvntryRslt_CheckSteamId_t)(void*, unsigned __int64);
    constexpr unsigned int CStmnvntryRslt_CheckSteamId_RVA = 0x001D8D80;

    // engine2.dll+0x001D8DB0  (size 0x1F)
    // managed: uint (IntPtr)
    // called from: CSteamInventoryResult.GetTimestamp()
    typedef unsigned int (__cdecl* CStmnvntryRslt_GetTimestamp_t)(void*);
    constexpr unsigned int CStmnvntryRslt_GetTimestamp_RVA = 0x001D8DB0;

    // engine2.dll+0x001D8DD0  (size 0x1D)
    // managed: int (IntPtr)
    // called from: CSteamInventoryResult.Count()
    typedef int (__cdecl* CStmnvntryRslt_Count_t)(void*);
    constexpr unsigned int CStmnvntryRslt_Count_RVA = 0x001D8DD0;

    // engine2.dll+0x001D8DF0  (size 0x1A)
    // managed: IntPtr (IntPtr, int)
    // called from: CSteamInventoryResult.Get(index)
    typedef void* (__cdecl* CStmnvntryRslt_Get_t)(void*, int);
    constexpr unsigned int CStmnvntryRslt_Get_RVA = 0x001D8DF0;

    // engine2.dll+0x001D8E10  (size 0x32)
    // managed: uint (IntPtr)
    // called from: CSteamInventoryResult.GetSerializedSize()
    typedef unsigned int (__cdecl* CStmnvntryRslt_GetSerializedSize_t)(void*);
    constexpr unsigned int CStmnvntryRslt_GetSerializedSize_RVA = 0x001D8E10;

    // engine2.dll+0x001D8E50  (size 0x37)
    // managed: int (IntPtr, byte*, uint)
    // called from: CSteamInventoryResult.Serialize(buffer, bufferSize)
    typedef int (__cdecl* CStmnvntryRslt_Serialize_t)(void*, void*, unsigned int);
    constexpr unsigned int CStmnvntryRslt_Serialize_RVA = 0x001D8E50;

    // engine2.dll+0x001D8E90  (size 0x13)
    // managed: ulong (IntPtr)
    // called from: CSteamItemInstance.ItemId()
    typedef unsigned __int64 (__cdecl* CStmtmnstnc_ItemId_t)(void*);
    constexpr unsigned int CStmtmnstnc_ItemId_RVA = 0x001D8E90;

    // engine2.dll+0x001D8EB0  (size 0x12)
    // managed: uint (IntPtr)
    // called from: CSteamItemInstance.DefinitionId()
    typedef unsigned int (__cdecl* CStmtmnstnc_DefinitionId_t)(void*);
    constexpr unsigned int CStmtmnstnc_DefinitionId_RVA = 0x001D8EB0;

    // engine2.dll+0x001D8F60  (size 0x1E)
    // managed: void (IntPtr, IntPtr)
    // called from: CUtlSymbolTable.AddString(pString)
    typedef void (__cdecl* CUtlSymbolTable_AddString_t)(void*, void*);
    constexpr unsigned int CUtlSymbolTable_AddString_RVA = 0x001D8F60;

    // engine2.dll+0x00B9D110  (size 0x0)
    // managed: IntPtr ()
    // called from: CVfxByteCodeManager.Create()
    typedef void* (__cdecl* CVfxBytCdMngr_Create_t)(void);
    constexpr unsigned int CVfxBytCdMngr_Create_RVA = 0x00B9D110;

    // engine2.dll+0x001D97F0  (size 0x29)
    // managed: void (IntPtr)
    // called from: CVfxByteCodeManager.Delete()
    typedef void (__cdecl* CVfxBytCdMngr_Delete_t)(void*);
    constexpr unsigned int CVfxBytCdMngr_Delete_RVA = 0x001D97F0;

    // engine2.dll+0x00B9E420  (size 0x1B)
    // managed: void (IntPtr, ulong)
    // called from: CVfxByteCodeManager.OnStaticCombo(id)
    typedef void (__cdecl* CVfxBytCdMngr_OnStaticCombo_t)(void*, unsigned __int64);
    constexpr unsigned int CVfxBytCdMngr_OnStaticCombo_RVA = 0x00B9E420;

    // engine2.dll+0x00B9E350  (size 0xC5)
    // managed: void (IntPtr, IntPtr)
    // called from: CVfxByteCodeManager.OnDynamicCombo(data)
    typedef void (__cdecl* CVfxBytCdMngr_OnDynamicCombo_t)(void*, void*);
    constexpr unsigned int CVfxBytCdMngr_OnDynamicCombo_RVA = 0x00B9E350;

    // engine2.dll+0x00B9E6C0  (size 0xB)
    // managed: void (IntPtr)
    // called from: CVfxByteCodeManager.Reset()
    typedef void (__cdecl* CVfxBytCdMngr_Reset_t)(void*);
    constexpr unsigned int CVfxBytCdMngr_Reset_RVA = 0x00B9E6C0;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: CVfxCombo.GetName()
    typedef void* (__cdecl* CVfxCombo_GetName_t)(void*);
    constexpr unsigned int CVfxCombo_GetName_RVA = 0x001C9700;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: CVfxCombo.GetGroup()
    typedef void* (__cdecl* CVfxCombo_GetGroup_t)(void*);
    constexpr unsigned int CVfxCombo_GetGroup_RVA = 0x001C9700;

    // engine2.dll+0x001D98C0  (size 0x0)
    // managed: byte (IntPtr)  [SuppressGCTransition]
    // called from: CVfxCombo.get_m_nMin()
    typedef unsigned char (__cdecl* Get__CVfxCombo_m_nMin_t)(void*);
    constexpr unsigned int Get__CVfxCombo_m_nMin_RVA = 0x001D98C0;

    // engine2.dll+0x001D98D0  (size 0x0)
    // managed: void (IntPtr, byte)  [SuppressGCTransition]
    // called from: CVfxCombo.set_m_nMin(value)
    typedef void (__cdecl* Set__CVfxCombo_m_nMin_t)(void*, unsigned char);
    constexpr unsigned int Set__CVfxCombo_m_nMin_RVA = 0x001D98D0;

    // engine2.dll+0x001D98E0  (size 0x0)
    // managed: byte (IntPtr)  [SuppressGCTransition]
    // called from: CVfxCombo.get_m_nMax()
    typedef unsigned char (__cdecl* Get__CVfxCombo_m_nMax_t)(void*);
    constexpr unsigned int Get__CVfxCombo_m_nMax_RVA = 0x001D98E0;

    // engine2.dll+0x001D98F0  (size 0x0)
    // managed: void (IntPtr, byte)  [SuppressGCTransition]
    // called from: CVfxCombo.set_m_nMax(value)
    typedef void (__cdecl* Set__CVfxCombo_m_nMax_t)(void*, unsigned char);
    constexpr unsigned int Set__CVfxCombo_m_nMax_RVA = 0x001D98F0;

    // engine2.dll+0x001D9900  (size 0x29)
    // managed: void (IntPtr)
    // called from: CVfxComboIterator.Delete()
    typedef void (__cdecl* CVfxCmbtrtr_Delete_t)(void*);
    constexpr unsigned int CVfxCmbtrtr_Delete_RVA = 0x001D9900;

    // engine2.dll+0x001D9930  (size 0x16)
    // managed: ulong (IntPtr)
    // called from: CVfxComboIterator.InvalidIndex()
    typedef unsigned __int64 (__cdecl* CVfxCmbtrtr_InvalidIndex_t)(void*);
    constexpr unsigned int CVfxCmbtrtr_InvalidIndex_RVA = 0x001D9930;

    // engine2.dll+0x001D9950  (size 0x57D)
    // managed: ulong (IntPtr, ulong)
    // called from: CVfxComboIterator.SetStaticCombo(c)
    typedef unsigned __int64 (__cdecl* CVfxCmbtrtr_SetStaticCombo_t)(void*, unsigned __int64);
    constexpr unsigned int CVfxCmbtrtr_SetStaticCombo_RVA = 0x001D9950;

    // engine2.dll+0x001D9ED0  (size 0xC2)
    // managed: ulong (IntPtr)
    // called from: CVfxComboIterator.FirstStaticCombo()
    typedef unsigned __int64 (__cdecl* CVfxCmbtrtr_FirstStaticCombo_t)(void*);
    constexpr unsigned int CVfxCmbtrtr_FirstStaticCombo_RVA = 0x001D9ED0;

    // engine2.dll+0x001D9FA0  (size 0x2CB)
    // managed: ulong (IntPtr)
    // called from: CVfxComboIterator.NextStaticCombo()
    typedef unsigned __int64 (__cdecl* CVfxCmbtrtr_NextStaticCombo_t)(void*);
    constexpr unsigned int CVfxCmbtrtr_NextStaticCombo_RVA = 0x001D9FA0;

    // engine2.dll+0x001DA270  (size 0x656)
    // managed: ulong (IntPtr, ulong)
    // called from: CVfxComboIterator.SetDynamicCombo(c)
    typedef unsigned __int64 (__cdecl* CVfxCmbtrtr_SetDynamicCombo_t)(void*, unsigned __int64);
    constexpr unsigned int CVfxCmbtrtr_SetDynamicCombo_RVA = 0x001DA270;

    // engine2.dll+0x001DA8D0  (size 0x6D)
    // managed: ulong (IntPtr)
    // called from: CVfxComboIterator.FirstDynamicCombo()
    typedef unsigned __int64 (__cdecl* CVfxCmbtrtr_FirstDynamicCombo_t)(void*);
    constexpr unsigned int CVfxCmbtrtr_FirstDynamicCombo_RVA = 0x001DA8D0;

    // engine2.dll+0x001DA940  (size 0x360)
    // managed: ulong (IntPtr)
    // called from: CVfxComboIterator.NextDynamicCombo()
    typedef unsigned __int64 (__cdecl* CVfxCmbtrtr_NextDynamicCombo_t)(void*);
    constexpr unsigned int CVfxCmbtrtr_NextDynamicCombo_RVA = 0x001DA940;

    // engine2.dll+0x001DB220  (size 0x29)
    // managed: void (IntPtr)
    // called from: DspInstance.System.IDisposable.Dispose()
    typedef void (__cdecl* DspInstance_Dispose_t)(void*);
    constexpr unsigned int DspInstance_Dispose_RVA = 0x001DB220;

    // engine2.dll+0x00314860  (size 0xCE)
    // managed: void (IntPtr, IntPtr, IntPtr, int)
    // called from: DspInstance.ProcessChannel(pOutput, input, nChannelIndex)
    typedef void (__cdecl* DspInstance_ProcessChannel_t)(void*, void*, void*, int);
    constexpr unsigned int DspInstance_ProcessChannel_RVA = 0x00314860;

    // engine2.dll+0x003143D0  (size 0xD4)
    // managed: IntPtr (IntPtr)
    // called from: DspPreset.Create(name)
    typedef void* (__cdecl* DspPreset_Create_t)(void*);
    constexpr unsigned int DspPreset_Create_RVA = 0x003143D0;

    // engine2.dll+0x001DB2B0  (size 0x29)
    // managed: void (IntPtr)
    // called from: DspPreset.System.IDisposable.Dispose()
    typedef void (__cdecl* DspPreset_Dispose_t)(void*);
    constexpr unsigned int DspPreset_Dispose_RVA = 0x001DB2B0;

    // engine2.dll+0x001DB2E0  (size 0x5D)
    // managed: void (IntPtr, int, float*, uint)
    // called from: DspPreset.AddProcessor(nType, prms, prmsCount)
    typedef void (__cdecl* DspPreset_AddProcessor_t)(void*, int, void*, unsigned int);
    constexpr unsigned int DspPreset_AddProcessor_RVA = 0x001DB2E0;

    // engine2.dll+0x001DB340  (size 0x1F)
    // managed: void (IntPtr)
    // called from: DspPreset.FinishBuilding()
    typedef void (__cdecl* DspPreset_FinishBuilding_t)(void*);
    constexpr unsigned int DspPreset_FinishBuilding_RVA = 0x001DB340;

    // engine2.dll+0x001DB360  (size 0x3F)
    // managed: IntPtr (IntPtr, int)
    // called from: DspPreset.Instantiate(channels)
    typedef void* (__cdecl* DspPreset_Instantiate_t)(void*, int);
    constexpr unsigned int DspPreset_Instantiate_RVA = 0x001DB360;

    // engine2.dll+0x001DB8E0  (size 0x16)
    // managed: void ()
    // called from: NativeErrorReporter.Init()
    typedef void (__cdecl* ErrorReports_Init_t)(void);
    constexpr unsigned int ErrorReports_Init_RVA = 0x001DB8E0;

    // engine2.dll+0x001DB900  (size 0x16)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeErrorReporter.SetTag(key, value)
    typedef void (__cdecl* ErrorReports_SetTag_t)(void*, void*);
    constexpr unsigned int ErrorReports_SetTag_RVA = 0x001DB900;

    // engine2.dll+0x001DB920  (size 0x1B)
    // managed: void (int, IntPtr, IntPtr)
    // called from: NativeErrorReporter.Breadcrumb(action, category, description)
    typedef void (__cdecl* ErrorReports_Breadcrumb_t)(int, void*, void*);
    constexpr unsigned int ErrorReports_Breadcrumb_RVA = 0x001DB920;

    // engine2.dll+0x001DB940  (size 0x16)
    // managed: void ()
    // called from: NativeErrorReporter.Shutdown()
    typedef void (__cdecl* ErrorReports_Shutdown_t)(void);
    constexpr unsigned int ErrorReports_Shutdown_RVA = 0x001DB940;

    // engine2.dll+0x0017BE30  (size 0x74)
    // managed: IntPtr ()
    // called from: FloatBitMap_t.Create()
    typedef void* (__cdecl* FloatBitMap_t_Create_t)(void);
    constexpr unsigned int FloatBitMap_t_Create_RVA = 0x0017BE30;

    // engine2.dll+0x001DB990  (size 0x4B)
    // managed: IntPtr (int, int)
    // called from: FloatBitMap_t.Create(width, height)
    typedef void* (__cdecl* FloatBitMap_t_Create_1_t)(int, int);
    constexpr unsigned int FloatBitMap_t_Create_1_RVA = 0x001DB990;

    // engine2.dll+0x001DB9E0  (size 0x29)
    // managed: void (IntPtr)
    // called from: FloatBitMap_t.Delete()
    typedef void (__cdecl* FloatBitMap_t_Delete_t)(void*);
    constexpr unsigned int FloatBitMap_t_Delete_RVA = 0x001DB9E0;

    // engine2.dll+0x001DBA10  (size 0x17)
    // managed: int (IntPtr, IntPtr, long)
    // called from: FloatBitMap_t.LoadFromFile(filename, gamma)
    typedef int (__cdecl* FloatBitMap_t_LoadFromFile_t)(void*, void*, __int64);
    constexpr unsigned int FloatBitMap_t_LoadFromFile_RVA = 0x001DBA10;

    // engine2.dll+0x001DBA30  (size 0x17)
    // managed: int (IntPtr, IntPtr)
    // called from: FloatBitMap_t.LoadFromPFM(pFilename)
    typedef int (__cdecl* FloatBitMap_t_LoadFromPFM_t)(void*, void*);
    constexpr unsigned int FloatBitMap_t_LoadFromPFM_RVA = 0x001DBA30;

    // engine2.dll+0x001DBA50  (size 0x17)
    // managed: int (IntPtr, IntPtr, long)
    // called from: FloatBitMap_t.LoadFromPSD(pFilename, ldrFileGammaType)
    typedef int (__cdecl* FloatBitMap_t_LoadFromPSD_t)(void*, void*, __int64);
    constexpr unsigned int FloatBitMap_t_LoadFromPSD_RVA = 0x001DBA50;

    // engine2.dll+0x001DBA70  (size 0x17)
    // managed: int (IntPtr, IntPtr, long)
    // called from: FloatBitMap_t.LoadFromTIF(pFilename, ldrFileGammaType)
    typedef int (__cdecl* FloatBitMap_t_LoadFromTIF_t)(void*, void*, __int64);
    constexpr unsigned int FloatBitMap_t_LoadFromTIF_RVA = 0x001DBA70;

    // engine2.dll+0x001DBA90  (size 0x17)
    // managed: int (IntPtr, IntPtr, long)
    // called from: FloatBitMap_t.LoadFromPNG(pFilename, ldrFileGammaType)
    typedef int (__cdecl* FloatBitMap_t_LoadFromPNG_t)(void*, void*, __int64);
    constexpr unsigned int FloatBitMap_t_LoadFromPNG_RVA = 0x001DBA90;

    // engine2.dll+0x001DBAB0  (size 0x17)
    // managed: int (IntPtr, IntPtr, long)
    // called from: FloatBitMap_t.LoadFromJPG(pFilename, ldrFileGammaType)
    typedef int (__cdecl* FloatBitMap_t_LoadFromJPG_t)(void*, void*, __int64);
    constexpr unsigned int FloatBitMap_t_LoadFromJPG_RVA = 0x001DBAB0;

    // engine2.dll+0x001DBAD0  (size 0x17)
    // managed: int (IntPtr, IntPtr)
    // called from: FloatBitMap_t.LoadFromEXR(pFilename)
    typedef int (__cdecl* FloatBitMap_t_LoadFromEXR_t)(void*, void*);
    constexpr unsigned int FloatBitMap_t_LoadFromEXR_RVA = 0x001DBAD0;

    // engine2.dll+0x003B49A0  (size 0x33)
    // managed: void (IntPtr, IntPtr, int, long, long)
    // called from: FloatBitMap_t.LoadFromBuffer(data, size, format, gamma)
    typedef void (__cdecl* FloatBitMap_t_LoadFromBuffer_t)(void*, void*, int, __int64, __int64);
    constexpr unsigned int FloatBitMap_t_LoadFromBuffer_RVA = 0x003B49A0;

    // engine2.dll+0x003B48E0  (size 0xB9)
    // managed: void (IntPtr, int, int, int)
    // called from: FloatBitMap_t.Init(nWidth, nHeight, depth)
    typedef void (__cdecl* FloatBitMap_t_Init_t)(void*, int, int, int);
    constexpr unsigned int FloatBitMap_t_Init_RVA = 0x003B48E0;

    // engine2.dll+0x00B21600  (size 0xD4)
    // managed: void (IntPtr)
    // called from: FloatBitMap_t.Shutdown()
    typedef void (__cdecl* FloatBitMap_t_Shutdown_t)(void*);
    constexpr unsigned int FloatBitMap_t_Shutdown_RVA = 0x00B21600;

    // engine2.dll+0x00B210A0  (size 0x43)
    // managed: void (IntPtr, int, float)
    // called from: FloatBitMap_t.SetChannel(nComponent, flValue)
    typedef void (__cdecl* FloatBitMap_t_SetChannel_t)(void*, int, float);
    constexpr unsigned int FloatBitMap_t_SetChannel_RVA = 0x00B210A0;

    // engine2.dll+0x003B9650  (size 0x461)
    // managed: void (IntPtr)
    // called from: FloatBitMap_t.Rotate90DegreesCW()
    typedef void (__cdecl* FloatBitMap_t_Rotate90DegreesCW_t)(void*);
    constexpr unsigned int FloatBitMap_t_Rotate90DegreesCW_RVA = 0x003B9650;

    // engine2.dll+0x003B91D0  (size 0x27A)
    // managed: void (IntPtr)
    // called from: FloatBitMap_t.Rotate90DegreesCCW()
    typedef void (__cdecl* FloatBitMap_t_Rotate90DegreesCCW_t)(void*);
    constexpr unsigned int FloatBitMap_t_Rotate90DegreesCCW_RVA = 0x003B91D0;

    // engine2.dll+0x003B8D40  (size 0x27C)
    // managed: void (IntPtr)
    // called from: FloatBitMap_t.Rotate180Degrees()
    typedef void (__cdecl* FloatBitMap_t_Rotate180Degrees_t)(void*);
    constexpr unsigned int FloatBitMap_t_Rotate180Degrees_RVA = 0x003B8D40;

    // engine2.dll+0x003B7970  (size 0x6C)
    // managed: void (IntPtr)
    // called from: FloatBitMap_t.MirrorHorizontally()
    typedef void (__cdecl* FloatBitMap_t_MirrorHorizontally_t)(void*);
    constexpr unsigned int FloatBitMap_t_MirrorHorizontally_RVA = 0x003B7970;

    // engine2.dll+0x003B7C90  (size 0x6C)
    // managed: void (IntPtr)
    // called from: FloatBitMap_t.MirrorVertically()
    typedef void (__cdecl* FloatBitMap_t_MirrorVertically_t)(void*);
    constexpr unsigned int FloatBitMap_t_MirrorVertically_RVA = 0x003B7C90;

    // engine2.dll+0x001DBC10  (size 0x17)
    // managed: int (IntPtr, IntPtr)
    // called from: FloatBitMap_t.WriteTGAFile(pFilename)
    typedef int (__cdecl* FloatBitMap_t_WriteTGAFile_t)(void*, void*);
    constexpr unsigned int FloatBitMap_t_WriteTGAFile_RVA = 0x001DBC10;

    // engine2.dll+0x001DBC30  (size 0x17)
    // managed: int (IntPtr, IntPtr)
    // called from: FloatBitMap_t.WritePFM(pFilename)
    typedef int (__cdecl* FloatBitMap_t_WritePFM_t)(void*, void*);
    constexpr unsigned int FloatBitMap_t_WritePFM_RVA = 0x001DBC30;

    // engine2.dll+0x001DBC50  (size 0x17)
    // managed: int (IntPtr, IntPtr, int)
    // called from: FloatBitMap_t.WriteEXR(pFilename, nExrCompressionTypeType)
    typedef int (__cdecl* FloatBitMap_t_WriteEXR_t)(void*, void*, int);
    constexpr unsigned int FloatBitMap_t_WriteEXR_RVA = 0x001DBC50;

    // engine2.dll+0x001DBC70  (size 0x1A)
    // managed: int (IntPtr, IntPtr, int)
    // called from: FloatBitMap_t.LoadFromInMemoryTGA(pBuffer, nSize)
    typedef int (__cdecl* FloatBitMap_t_LoadFromInMemoryTGA_t)(void*, void*, int);
    constexpr unsigned int FloatBitMap_t_LoadFromInMemoryTGA_RVA = 0x001DBC70;

    // engine2.dll+0x001DBC90  (size 0x1A)
    // managed: int (IntPtr, IntPtr, int)
    // called from: FloatBitMap_t.LoadFromInMemoryPSD(pBuffer, nSize)
    typedef int (__cdecl* FloatBitMap_t_LoadFromInMemoryPSD_t)(void*, void*, int);
    constexpr unsigned int FloatBitMap_t_LoadFromInMemoryPSD_RVA = 0x001DBC90;

    // engine2.dll+0x001DBCB0  (size 0x1A)
    // managed: int (IntPtr, IntPtr, int)
    // called from: FloatBitMap_t.LoadFromInMemoryTIF(pBuffer, nSize)
    typedef int (__cdecl* FloatBitMap_t_LoadFromInMemoryTIF_t)(void*, void*, int);
    constexpr unsigned int FloatBitMap_t_LoadFromInMemoryTIF_RVA = 0x001DBCB0;

    // engine2.dll+0x001DBCD0  (size 0x20)
    // managed: float (IntPtr, int, int, int, int)
    // called from: FloatBitMap_t.Pixel(x, y, z, comp)
    typedef float (__cdecl* FloatBitMap_t_Pixel_t)(void*, int, int, int, int);
    constexpr unsigned int FloatBitMap_t_Pixel_RVA = 0x001DBCD0;

    // engine2.dll+0x001DBCF0  (size 0x150)
    // managed: float (IntPtr, int, int, int, int)
    // called from: FloatBitMap_t.PixelWrapped(x, y, z, comp)
    typedef float (__cdecl* FloatBitMap_t_PixelWrapped_t)(void*, int, int, int, int);
    constexpr unsigned int FloatBitMap_t_PixelWrapped_RVA = 0x001DBCF0;

    // engine2.dll+0x001DBE40  (size 0xC7)
    // managed: float (IntPtr, int, int, int, int)
    // called from: FloatBitMap_t.PixelClamped(x, y, z, comp)
    typedef float (__cdecl* FloatBitMap_t_PixelClamped_t)(void*, int, int, int, int);
    constexpr unsigned int FloatBitMap_t_PixelClamped_RVA = 0x001DBE40;

    // engine2.dll+0x001DBF10  (size 0x86)
    // managed: float (IntPtr, int, int, int)
    // called from: FloatBitMap_t.Alpha(x, y, z)
    typedef float (__cdecl* FloatBitMap_t_Alpha_t)(void*, int, int, int);
    constexpr unsigned int FloatBitMap_t_Alpha_RVA = 0x001DBF10;

    // engine2.dll+0x001DBFA0  (size 0x190)
    // managed: Vector3 (IntPtr, int, int, int)
    // called from: FloatBitMap_t.RGBPixelAsVector(nX, nY, nZ)
    typedef Vector3 (__cdecl* FloatBitMap_t_RGBPixelAsVector_t)(void*, int, int, int);
    constexpr unsigned int FloatBitMap_t_RGBPixelAsVector_RVA = 0x001DBFA0;

    // engine2.dll+0x001D29D0  (size 0x11)
    // managed: int (IntPtr)
    // called from: FloatBitMap_t.Width()
    typedef int (__cdecl* FloatBitMap_t_Width_t)(void*);
    constexpr unsigned int FloatBitMap_t_Width_RVA = 0x001D29D0;

    // engine2.dll+0x001DC130  (size 0x12)
    // managed: int (IntPtr)
    // called from: FloatBitMap_t.Height()
    typedef int (__cdecl* FloatBitMap_t_Height_t)(void*);
    constexpr unsigned int FloatBitMap_t_Height_RVA = 0x001DC130;

    // engine2.dll+0x001D2AD0  (size 0x12)
    // managed: int (IntPtr)
    // called from: FloatBitMap_t.Depth()
    typedef int (__cdecl* FloatBitMap_t_Depth_t)(void*);
    constexpr unsigned int FloatBitMap_t_Depth_RVA = 0x001D2AD0;

    // engine2.dll+0x003B8590  (size 0x49)
    // managed: void (IntPtr, int, int, int)
    // called from: FloatBitMap_t.Resize2D(nNewWidth, nNewHeight, bClamp)
    typedef void (__cdecl* FloatBitMap_t_Resize2D_t)(void*, int, int, int);
    constexpr unsigned int FloatBitMap_t_Resize2D_RVA = 0x003B8590;

    // engine2.dll+0x001DC170  (size 0x41)
    // managed: int (IntPtr, IntPtr, int, long, int, int, uint)
    // called from: FloatBitMap_t.WriteToBuffer(pBuffer, nBufSize, fmt, bLowQualityFastCompile, bIsSrgb, nFlags)
    typedef int (__cdecl* FloatBitMap_t_WriteToBuffer_t)(void*, void*, int, __int64, int, int, unsigned int);
    constexpr unsigned int FloatBitMap_t_WriteToBuffer_RVA = 0x001DC170;

    // engine2.dll+0x001DC680  (size 0x1D)
    // managed: void ()
    // called from: g_pAnimationSystemUtils.MaintainDecodeCaches()
    typedef void (__cdecl* g_pnmtnSystmtls_MaintainDecodeCaches_t)(void);
    constexpr unsigned int g_pnmtnSystmtls_MaintainDecodeCaches_RVA = 0x001DC680;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr ()
    // called from: g_pAudioDevice.Name()
    typedef void* (__cdecl* g_pAudioDevice_Name_t)(void);
    constexpr unsigned int g_pAudioDevice_Name_RVA = 0x001C9700;

    // engine2.dll+0x001DC6C0  (size 0x1A)
    // managed: uint ()
    // called from: g_pAudioDevice.ChannelCount()
    typedef unsigned int (__cdecl* g_pAudioDevice_ChannelCount_t)(void);
    constexpr unsigned int g_pAudioDevice_ChannelCount_RVA = 0x001DC6C0;

    // engine2.dll+0x001DC6E0  (size 0x26)
    // managed: uint ()
    // called from: g_pAudioDevice.MixChannelCount()
    typedef unsigned int (__cdecl* g_pAudioDevice_MixChannelCount_t)(void);
    constexpr unsigned int g_pAudioDevice_MixChannelCount_RVA = 0x001DC6E0;

    // engine2.dll+0x001DC710  (size 0x1A)
    // managed: uint ()
    // called from: g_pAudioDevice.BitsPerSample()
    typedef unsigned int (__cdecl* g_pAudioDevice_BitsPerSample_t)(void);
    constexpr unsigned int g_pAudioDevice_BitsPerSample_RVA = 0x001DC710;

    // engine2.dll+0x001DC730  (size 0x1D)
    // managed: uint ()
    // called from: g_pAudioDevice.BytesPerSample()
    typedef unsigned int (__cdecl* g_pAudioDevice_BytesPerSample_t)(void);
    constexpr unsigned int g_pAudioDevice_BytesPerSample_RVA = 0x001DC730;

    // engine2.dll+0x001DC750  (size 0x19)
    // managed: uint ()
    // called from: g_pAudioDevice.SampleRate()
    typedef unsigned int (__cdecl* g_pAudioDevice_SampleRate_t)(void);
    constexpr unsigned int g_pAudioDevice_SampleRate_RVA = 0x001DC750;

    // engine2.dll+0x001DC770  (size 0x1E)
    // managed: int ()
    // called from: g_pAudioDevice.IsActive()
    typedef int (__cdecl* g_pAudioDevice_IsActive_t)(void);
    constexpr unsigned int g_pAudioDevice_IsActive_RVA = 0x001DC770;

    // engine2.dll+0x001DC790  (size 0x1D)
    // managed: void ()
    // called from: g_pAudioDevice.CancelOutput()
    typedef void (__cdecl* g_pAudioDevice_CancelOutput_t)(void);
    constexpr unsigned int g_pAudioDevice_CancelOutput_RVA = 0x001DC790;

    // engine2.dll+0x001DC7B0  (size 0x1D)
    // managed: void ()
    // called from: g_pAudioDevice.WaitForComplete()
    typedef void (__cdecl* g_pAudioDevice_WaitForComplete_t)(void);
    constexpr unsigned int g_pAudioDevice_WaitForComplete_RVA = 0x001DC7B0;

    // engine2.dll+0x001DC7D0  (size 0x24)
    // managed: void (int)
    // called from: g_pAudioDevice.MuteDevice(bMuteDevice)
    typedef void (__cdecl* g_pAudioDevice_MuteDevice_t)(int);
    constexpr unsigned int g_pAudioDevice_MuteDevice_RVA = 0x001DC7D0;

    // engine2.dll+0x001DC800  (size 0x1D)
    // managed: void ()
    // called from: g_pAudioDevice.ClearBuffer()
    typedef void (__cdecl* g_pAudioDevice_ClearBuffer_t)(void);
    constexpr unsigned int g_pAudioDevice_ClearBuffer_RVA = 0x001DC800;

    // engine2.dll+0x001DC820  (size 0x1D)
    // managed: void ()
    // called from: g_pAudioDevice.OutputDebugInfo()
    typedef void (__cdecl* g_pAudioDevice_OutputDebugInfo_t)(void);
    constexpr unsigned int g_pAudioDevice_OutputDebugInfo_RVA = 0x001DC820;

    // engine2.dll+0x001DC840  (size 0x1B)
    // managed: int ()
    // called from: g_pAudioDevice.IsValid()
    typedef int (__cdecl* g_pAudioDevice_IsValid_t)(void);
    constexpr unsigned int g_pAudioDevice_IsValid_RVA = 0x001DC840;

    // engine2.dll+0x001DC860  (size 0x29)
    // managed: void (IntPtr)
    // called from: g_pAudioDevice.SendOutput(buffers)
    typedef void (__cdecl* g_pAudioDevice_SendOutput_t)(void*);
    constexpr unsigned int g_pAudioDevice_SendOutput_RVA = 0x001DC860;

    // engine2.dll+0x001DC890  (size 0x24)
    // managed: IntPtr (IntPtr)
    // called from: g_pEnginePVSManager.BuildPvs(world)
    typedef void* (__cdecl* g_pngnPVSMngr_BuildPvs_t)(void*);
    constexpr unsigned int g_pngnPVSMngr_BuildPvs_RVA = 0x001DC890;

    // engine2.dll+0x001DC8C0  (size 0x24)
    // managed: void (IntPtr)
    // called from: g_pEnginePVSManager.DestroyPvs(pvs)
    typedef void (__cdecl* g_pngnPVSMngr_DestroyPvs_t)(void*);
    constexpr unsigned int g_pngnPVSMngr_DestroyPvs_RVA = 0x001DC8C0;

    // engine2.dll+0x001DC8F0  (size 0x20)
    // managed: IntPtr ()
    // called from: g_pEngineServiceMgr.GetEngineSwapChain()
    typedef void* (__cdecl* g_pngnSrvcMgr_GetEngineSwapChain_t)(void);
    constexpr unsigned int g_pngnSrvcMgr_GetEngineSwapChain_RVA = 0x001DC8F0;

    // engine2.dll+0x001DC910  (size 0x29)
    // managed: void (ref int, ref int)
    // called from: g_pEngineServiceMgr.GetEngineSwapChainSize(w, h)
    typedef void (__cdecl* g_pngnSrvcMgr_GetEngineSwapChainSize_t)(void*, void*);
    constexpr unsigned int g_pngnSrvcMgr_GetEngineSwapChainSize_RVA = 0x001DC910;

    // engine2.dll+0x00323570  (size 0x7D)
    // managed: void (IntPtr, IntPtr)
    // called from: g_pEngineServiceMgr.SetEngineState(hWnd, hSwapChain)
    typedef void (__cdecl* g_pngnSrvcMgr_SetEngineState_t)(void*, void*);
    constexpr unsigned int g_pngnSrvcMgr_SetEngineState_RVA = 0x00323570;

    // engine2.dll+0x001DC970  (size 0x20)
    // managed: void ()
    // called from: g_pEngineServiceMgr.ExitMainLoop()
    typedef void (__cdecl* g_pngnSrvcMgr_ExitMainLoop_t)(void);
    constexpr unsigned int g_pngnSrvcMgr_ExitMainLoop_RVA = 0x001DC970;

    // engine2.dll+0x001DCAC0  (size 0x28)
    // managed: int ()
    // called from: g_pInputService.IsAppActive()
    typedef int (__cdecl* g_pInputService_IsAppActive_t)(void);
    constexpr unsigned int g_pInputService_IsAppActive_RVA = 0x001DCAC0;

    // engine2.dll+0x001DCAF0  (size 0x28)
    // managed: int ()
    // called from: g_pInputService.HasMouseFocus()
    typedef int (__cdecl* g_pInputService_HasMouseFocus_t)(void);
    constexpr unsigned int g_pInputService_HasMouseFocus_RVA = 0x001DCAF0;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: g_pInputService.Key_NameForBinding(binding)
    typedef void* (__cdecl* g_pInputService_Key_NameForBinding_t)(void*);
    constexpr unsigned int g_pInputService_Key_NameForBinding_RVA = 0x001C9700;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (long)
    // called from: g_pInputService.GetBinding(button)
    typedef void* (__cdecl* g_pInputService_GetBinding_t)(__int64);
    constexpr unsigned int g_pInputService_GetBinding_RVA = 0x001C9700;

    // engine2.dll+0x001DCB90  (size 0x29)
    // managed: void (int, int)
    // called from: g_pInputService.SetCursorPosition(x, y)
    typedef void (__cdecl* g_pInputService_SetCursorPosition_t)(int, int);
    constexpr unsigned int g_pInputService_SetCursorPosition_RVA = 0x001DCB90;

    // engine2.dll+0x001DCBC0  (size 0x20)
    // managed: void ()
    // called from: g_pInputService.Pump()
    typedef void (__cdecl* g_pInputService_Pump_t)(void);
    constexpr unsigned int g_pInputService_Pump_RVA = 0x001DCBC0;

    // engine2.dll+0x001DD4A0  (size 0x26)
    // managed: IntPtr (NativeEngine.CSamplerStateDesc*)
    // called from: g_pRenderDevice.FindOrCreateSamplerState(samplerDesc)
    typedef void* (__cdecl* g_pRenderDevice_FindOrCreateSamplerState_t)(void*);
    constexpr unsigned int g_pRenderDevice_FindOrCreateSamplerState_RVA = 0x001DD4A0;

    // engine2.dll+0x001DD4D0  (size 0x23)
    // managed: int (IntPtr)
    // called from: g_pRenderDevice.GetSamplerIndex(samplerState)
    typedef int (__cdecl* g_pRenderDevice_GetSamplerIndex_t)(void*);
    constexpr unsigned int g_pRenderDevice_GetSamplerIndex_RVA = 0x001DD4D0;

    // engine2.dll+0x001DD500  (size 0x3D)
    // managed: RenderDeviceInfo_t (IntPtr)
    // called from: g_pRenderDevice.GetSwapChainInfo(swapChain)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef RenderDeviceInfo_t (__cdecl* g_pRenderDevice_GetSwapChainInfo_t)(void*);
    constexpr unsigned int g_pRenderDevice_GetSwapChainInfo_RVA = 0x001DD500;

    // engine2.dll+0x001DD540  (size 0x66)
    // managed: IntPtr (IntPtr, long)
    // called from: g_pRenderDevice.FindOrCreateFileTexture(pFileName, nLoadMode)
    typedef void* (__cdecl* g_pRenderDevice_FindOrCreateFileTexture_t)(void*, __int64);
    constexpr unsigned int g_pRenderDevice_FindOrCreateFileTexture_RVA = 0x001DD540;

    // engine2.dll+0x001DD5B0  (size 0x7E)
    // managed: IntPtr (IntPtr, int, NativeEngine.TextureCreationConfig_t*, IntPtr, int)
    // called from: g_pRenderDevice.FindOrCreateTexture2(pResourceName, bIsAnonymous, pDescriptor, data, dataSize)
    typedef void* (__cdecl* g_pRenderDevice_FindOrCreateTexture2_t)(void*, int, void*, void*, int);
    constexpr unsigned int g_pRenderDevice_FindOrCreateTexture2_RVA = 0x001DD5B0;

    // engine2.dll+0x001DD630  (size 0x4F)
    // managed: void (IntPtr, Color32)
    // called from: g_pRenderDevice.ClearTexture(hTexture, color)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* g_pRenderDevice_ClearTexture_t)(void*, Color32);
    constexpr unsigned int g_pRenderDevice_ClearTexture_RVA = 0x001DD630;

    // engine2.dll+0x001DD680  (size 0x73)
    // managed: void (IntPtr, IntPtr, int, Rect3D*)
    // called from: g_pRenderDevice.AsyncSetTextureData2(hTexture, pData, nDataSize, rect)
    typedef void (__cdecl* g_pRenderDevice_AsyncSetTextureData2_t)(void*, void*, int, void*);
    constexpr unsigned int g_pRenderDevice_AsyncSetTextureData2_RVA = 0x001DD680;

    // engine2.dll+0x001DD700  (size 0x66)
    // managed: IntPtr (IntPtr, long)
    // called from: g_pRenderDevice.GetSwapChainTexture(swapChain, bufferType)
    typedef void* (__cdecl* g_pRenderDevice_GetSwapChainTexture_t)(void*, __int64);
    constexpr unsigned int g_pRenderDevice_GetSwapChainTexture_RVA = 0x001DD700;

    // engine2.dll+0x001DD770  (size 0x34)
    // managed: int (IntPtr, ref float, ref uint)
    // called from: g_pRenderDevice.GetGPUFrameTimeMS(swapChain, pGPUFrameTimeMSOut, pFrameNumberOut)
    typedef int (__cdecl* g_pRenderDevice_GetGPUFrameTimeMS_t)(void*, void*, void*);
    constexpr unsigned int g_pRenderDevice_GetGPUFrameTimeMS_RVA = 0x001DD770;

    // engine2.dll+0x001DD7B0  (size 0x4C)
    // managed: IntPtr (IntPtr)
    // called from: g_pRenderDevice.GetTextureDesc(hTexture)
    typedef void* (__cdecl* g_pRenderDevice_GetTextureDesc_t)(void*);
    constexpr unsigned int g_pRenderDevice_GetTextureDesc_RVA = 0x001DD7B0;

    // engine2.dll+0x001DD800  (size 0x4C)
    // managed: IntPtr (IntPtr)
    // called from: g_pRenderDevice.GetOnDiskTextureDesc(hTexture)
    typedef void* (__cdecl* g_pRenderDevice_GetOnDiskTextureDesc_t)(void*);
    constexpr unsigned int g_pRenderDevice_GetOnDiskTextureDesc_RVA = 0x001DD800;

    // engine2.dll+0x001DD850  (size 0x4D)
    // managed: long (IntPtr)
    // called from: g_pRenderDevice.GetTextureMultisampleType(hTexture)
    typedef __int64 (__cdecl* g_pRenderDevice_GetTextureMultisampleType_t)(void*);
    constexpr unsigned int g_pRenderDevice_GetTextureMultisampleType_RVA = 0x001DD850;

    // engine2.dll+0x001DD8A0  (size 0x57)
    // managed: uint (IntPtr)
    // called from: g_pRenderDevice.ComputeTextureMemorySize(hTexture)
    typedef unsigned int (__cdecl* g_pRenderDevice_ComputeTextureMemorySize_t)(void*);
    constexpr unsigned int g_pRenderDevice_ComputeTextureMemorySize_RVA = 0x001DD8A0;

    // engine2.dll+0x001DD900  (size 0x28)
    // managed: IntPtr (uint)
    // called from: g_pRenderDevice.CreateRenderContext(flags)
    typedef void* (__cdecl* g_pRenderDevice_CreateRenderContext_t)(unsigned int);
    constexpr unsigned int g_pRenderDevice_CreateRenderContext_RVA = 0x001DD900;

    // engine2.dll+0x001DD930  (size 0x23)
    // managed: void (IntPtr)
    // called from: g_pRenderDevice.ReleaseRenderContext(context)
    typedef void (__cdecl* g_pRenderDevice_ReleaseRenderContext_t)(void*);
    constexpr unsigned int g_pRenderDevice_ReleaseRenderContext_RVA = 0x001DD930;

    // engine2.dll+0x001DD960  (size 0x9C)
    // managed: int (IntPtr, ref NativeRect, int, int, ref NativeRect, IntPtr, long, int)
    // called from: g_pRenderDevice.ReadTexturePixels(hTexture, pSrcRect, nSrcSlice, nSrcMip, pDstRect, pData, dstFormat, nDstStride)
    typedef int (__cdecl* g_pRenderDevice_ReadTexturePixels_t)(void*, void*, int, int, void*, void*, __int64, int);
    constexpr unsigned int g_pRenderDevice_ReadTexturePixels_RVA = 0x001DD960;

    // engine2.dll+0x001DDA00  (size 0x20)
    // managed: void (IntPtr)
    // called from: g_pRenderDevice.DestroySwapChain(hSwapChain)
    typedef void (__cdecl* g_pRenderDevice_DestroySwapChain_t)(void*);
    constexpr unsigned int g_pRenderDevice_DestroySwapChain_RVA = 0x001DDA00;

    // engine2.dll+0x001DDA20  (size 0xE4)
    // managed: IntPtr ()
    // called from: g_pRenderDevice.GetGpuStatsSummary()
    typedef void* (__cdecl* g_pRenderDevice_GetGpuStatsSummary_t)(void);
    constexpr unsigned int g_pRenderDevice_GetGpuStatsSummary_RVA = 0x001DDA20;

    // engine2.dll+0x001DDB10  (size 0x71)
    // managed: void (ref ulong, ref ulong, ref ulong)
    // called from: g_pRenderDevice.GetTexturePoolStats(pPoolUsedBytesOut, pPoolLimitBytesOut, pNonEvictableBytesOut)
    typedef void (__cdecl* g_pRenderDevice_GetTexturePoolStats_t)(void*, void*, void*);
    constexpr unsigned int g_pRenderDevice_GetTexturePoolStats_RVA = 0x001DDB10;

    // engine2.dll+0x001DDB90  (size 0x2B)
    // managed: int (IntPtr)
    // called from: g_pRenderDevice.Present(chain)
    typedef int (__cdecl* g_pRenderDevice_Present_t)(void*);
    constexpr unsigned int g_pRenderDevice_Present_RVA = 0x001DDB90;

    // engine2.dll+0x001DDBC0  (size 0x20)
    // managed: void ()
    // called from: g_pRenderDevice.Flush()
    typedef void (__cdecl* g_pRenderDevice_Flush_t)(void);
    constexpr unsigned int g_pRenderDevice_Flush_RVA = 0x001DDBC0;

    // engine2.dll+0x001DDBE0  (size 0x20)
    // managed: void ()
    // called from: g_pRenderDevice.FlushPipelineCache()
    typedef void (__cdecl* g_pRenderDevice_FlushPipelineCache_t)(void);
    constexpr unsigned int g_pRenderDevice_FlushPipelineCache_RVA = 0x001DDBE0;

    // engine2.dll+0x001DDC00  (size 0x23)
    // managed: void (IntPtr)
    // called from: g_pRenderDevice.ForceFlushGPU(hSwapChain)
    typedef void (__cdecl* g_pRenderDevice_ForceFlushGPU_t)(void*);
    constexpr unsigned int g_pRenderDevice_ForceFlushGPU_RVA = 0x001DDC00;

    // engine2.dll+0x001DDC30  (size 0x2B)
    // managed: int (IntPtr)
    // called from: g_pRenderDevice.CanRenderToSwapChain(chain)
    typedef int (__cdecl* g_pRenderDevice_CanRenderToSwapChain_t)(void*);
    constexpr unsigned int g_pRenderDevice_CanRenderToSwapChain_RVA = 0x001DDC30;

    // engine2.dll+0x001DDC60  (size 0x2C)
    // managed: void (IntPtr, int)
    // called from: g_pRenderDevice.SetSwapChainIsMainWindow(chain, bIsMainWindow)
    typedef void (__cdecl* g_pRenderDevice_SetSwapChainIsMainWindow_t)(void*, int);
    constexpr unsigned int g_pRenderDevice_SetSwapChainIsMainWindow_RVA = 0x001DDC60;

    // engine2.dll+0x001DDC90  (size 0x28)
    // managed: int ()
    // called from: g_pRenderDevice.IsUsing32BitDepthBuffer()
    typedef int (__cdecl* g_pRenderDevice_IsUsing32BitDepthBuffer_t)(void);
    constexpr unsigned int g_pRenderDevice_IsUsing32BitDepthBuffer_RVA = 0x001DDC90;

    // engine2.dll+0x001DDCC0  (size 0x4C)
    // managed: Vector2 (IntPtr)
    // called from: g_pRenderDevice.GetBackbufferDimensions(chain)
    typedef Vector2 (__cdecl* g_pRenderDevice_GetBackbufferDimensions_t)(void*);
    constexpr unsigned int g_pRenderDevice_GetBackbufferDimensions_RVA = 0x001DDCC0;

    // engine2.dll+0x001C17F0  (size 0xA4)
    // managed: IntPtr (long, IntPtr, uint, IntPtr, IntPtr)
    // called from: g_pRenderDevice.CompileAndCreateShader(nType, pProgram, nBufLen, pShaderVersion, pDebugName)
    typedef void* (__cdecl* g_pRenderDevice_CompileAndCreateShader_t)(__int64, void*, unsigned int, void*, void*);
    constexpr unsigned int g_pRenderDevice_CompileAndCreateShader_RVA = 0x001C17F0;

    // engine2.dll+0x001DDD40  (size 0x4C)
    // managed: int (IntPtr)
    // called from: g_pRenderDevice.GetTextureLastUsed(hTexture)
    typedef int (__cdecl* g_pRenderDevice_GetTextureLastUsed_t)(void*);
    constexpr unsigned int g_pRenderDevice_GetTextureLastUsed_RVA = 0x001DDD40;

    // engine2.dll+0x001DDD90  (size 0x22)
    // managed: void (uint)
    // called from: g_pRenderDevice.UnThrottleTextureStreamingForNFrames(nNumberOfFramesForUnthrottledTextureLoading)
    typedef void (__cdecl* g_pRenderDevice_UnThrottleTextureStreamingForNFrames_t)(unsigned int);
    constexpr unsigned int g_pRenderDevice_UnThrottleTextureStreamingForNFrames_RVA = 0x001DDD90;

    // engine2.dll+0x001DDDC0  (size 0x20)
    // managed: int ()
    // called from: g_pRenderDevice.GetNumTextureLoadsInFlight()
    typedef int (__cdecl* g_pRenderDevice_GetNumTextureLoadsInFlight_t)(void);
    constexpr unsigned int g_pRenderDevice_GetNumTextureLoadsInFlight_RVA = 0x001DDDC0;

    // engine2.dll+0x001DDDE0  (size 0x27)
    // managed: void (int)
    // called from: g_pRenderDevice.SetForcePreloadStreamingData(bForcePreloadStreamingData)
    typedef void (__cdecl* g_pRenderDevice_SetForcePreloadStreamingData_t)(int);
    constexpr unsigned int g_pRenderDevice_SetForcePreloadStreamingData_RVA = 0x001DDDE0;

    // engine2.dll+0x001DDE10  (size 0x1D)
    // managed: long ()
    // called from: g_pRenderDevice.GetRenderDeviceAPI()
    typedef __int64 (__cdecl* g_pRenderDevice_GetRenderDeviceAPI_t)(void);
    constexpr unsigned int g_pRenderDevice_GetRenderDeviceAPI_RVA = 0x001DDE10;

    // engine2.dll+0x001DDE30  (size 0x4F)
    // managed: void (IntPtr, int)
    // called from: g_pRenderDevice.MarkTextureUsed(texture, nRequiredMipSize)
    typedef void (__cdecl* g_pRenderDevice_MarkTextureUsed_t)(void*, int);
    constexpr unsigned int g_pRenderDevice_MarkTextureUsed_RVA = 0x001DDE30;

    // engine2.dll+0x001DDE80  (size 0x51)
    // managed: int (IntPtr)
    // called from: g_pRenderDevice.IsTextureRenderTarget(texture)
    typedef int (__cdecl* g_pRenderDevice_IsTextureRenderTarget_t)(void*);
    constexpr unsigned int g_pRenderDevice_IsTextureRenderTarget_RVA = 0x001DDE80;

    // engine2.dll+0x001DDEE0  (size 0x28)
    // managed: int ()
    // called from: g_pRenderDevice.IsRayTracingSupported()
    typedef int (__cdecl* g_pRenderDevice_IsRayTracingSupported_t)(void);
    constexpr unsigned int g_pRenderDevice_IsRayTracingSupported_RVA = 0x001DDEE0;

    // engine2.dll+0x001DDF10  (size 0x51)
    // managed: IntPtr (long, NativeEngine.BufferDesc*, long, IntPtr)
    // called from: g_pRenderDevice.CreateGPUBuffer(nType, desc, usage, pDebugName)
    typedef void* (__cdecl* g_pRenderDevice_CreateGPUBuffer_t)(__int64, void*, __int64, void*);
    constexpr unsigned int g_pRenderDevice_CreateGPUBuffer_RVA = 0x001DDF10;

    // engine2.dll+0x001DDF70  (size 0x23)
    // managed: void (IntPtr)
    // called from: g_pRenderDevice.DestroyGPUBuffer(hGPUBuffer)
    typedef void (__cdecl* g_pRenderDevice_DestroyGPUBuffer_t)(void*);
    constexpr unsigned int g_pRenderDevice_DestroyGPUBuffer_RVA = 0x001DDF70;

    // engine2.dll+0x001DDFA0  (size 0x39)
    // managed: int (IntPtr, uint, IntPtr, uint)
    // called from: g_pRenderDevice.ReadBuffer(hBuffer, nOffsetInBytes, pBuf, nBytesToRead)
    typedef int (__cdecl* g_pRenderDevice_ReadBuffer_t)(void*, unsigned int, void*, unsigned int);
    constexpr unsigned int g_pRenderDevice_ReadBuffer_RVA = 0x001DDFA0;

    // engine2.dll+0x001DDFE0  (size 0x23)
    // managed: IntPtr (long)
    // called from: g_pRenderDevice.GetDeviceSpecificInfo(info)
    typedef void* (__cdecl* g_pRenderDevice_GetDeviceSpecificInfo_t)(__int64);
    constexpr unsigned int g_pRenderDevice_GetDeviceSpecificInfo_RVA = 0x001DDFE0;

    // engine2.dll+0x001DE010  (size 0x4C)
    // managed: IntPtr (IntPtr)
    // called from: g_pRenderDevice.GetGraphicsAPISpecificTextureHandle(hTexture)
    typedef void* (__cdecl* g_pRenderDevice_GetGraphicsAPISpecificTextureHandle_t)(void*);
    constexpr unsigned int g_pRenderDevice_GetGraphicsAPISpecificTextureHandle_RVA = 0x001DE010;

    // engine2.dll+0x001DE060  (size 0x4F)
    // managed: IntPtr (IntPtr)
    // called from: g_pRenderDevice.GetDeviceSpecificTexture(hTexture)
    typedef void* (__cdecl* g_pRenderDevice_GetDeviceSpecificTexture_t)(void*);
    constexpr unsigned int g_pRenderDevice_GetDeviceSpecificTexture_RVA = 0x001DE060;

    // engine2.dll+0x001DE0B0  (size 0x54)
    // managed: int (IntPtr, byte, long)
    // called from: g_pRenderDevice.GetTextureViewIndex(hTexture, colorSpace, dim)
    typedef int (__cdecl* g_pRenderDevice_GetTextureViewIndex_t)(void*, unsigned char, __int64);
    constexpr unsigned int g_pRenderDevice_GetTextureViewIndex_RVA = 0x001DE0B0;

    // engine2.dll+0x001DE110  (size 0x92)
    // managed: void (ref ulong, ref ulong, ref ulong)
    // called from: g_pRenderDevice.GetVideoMemoryInfo(budgetBytes, usageBytes, renderSystemUsageBytes)
    typedef void (__cdecl* g_pRenderDevice_GetVideoMemoryInfo_t)(void*, void*, void*);
    constexpr unsigned int g_pRenderDevice_GetVideoMemoryInfo_RVA = 0x001DE110;

    // engine2.dll+0x001DE1B0  (size 0x30C)
    // managed: void (IntPtr, IntPtr, IntPtr)
    // called from: g_pRenderDevice.GetTextureResidencyInfo(pTextures, pNames, pRefCounts)
    typedef void (__cdecl* g_pRenderDevice_GetTextureResidencyInfo_t)(void*, void*, void*);
    constexpr unsigned int g_pRenderDevice_GetTextureResidencyInfo_RVA = 0x001DE1B0;

    // engine2.dll+0x001DE580  (size 0xEF)
    // managed: Vector4 (IntPtr)
    // called from: g_pRenderDevice.GetSheetInfo(texture)
    typedef Vector4 (__cdecl* g_pRenderDevice_GetSheetInfo_t)(void*);
    constexpr unsigned int g_pRenderDevice_GetSheetInfo_RVA = 0x001DE580;

    // engine2.dll+0x001DE670  (size 0x4A)
    // managed: int (IntPtr)
    // called from: g_pRenderDevice.GetSequenceCount(texture)
    typedef int (__cdecl* g_pRenderDevice_GetSequenceCount_t)(void*);
    constexpr unsigned int g_pRenderDevice_GetSequenceCount_RVA = 0x001DE670;

    // engine2.dll+0x001DE6C0  (size 0x6A)
    // managed: IntPtr (IntPtr, int)
    // called from: g_pRenderDevice.GetSequence(texture, index)
    typedef void* (__cdecl* g_pRenderDevice_GetSequence_t)(void*, int);
    constexpr unsigned int g_pRenderDevice_GetSequence_RVA = 0x001DE6C0;

    // engine2.dll+0x001DE760  (size 0xDF)
    // managed: int (IntPtr, IntPtr, int)
    // called from: IResourceCompilerSystem.GenerateResourceFile(path, pData, size)
    typedef int (__cdecl* g_pRsrcCmplrSyst_GenerateResourceFile_t)(void*, void*, int);
    constexpr unsigned int g_pRsrcCmplrSyst_GenerateResourceFile_RVA = 0x001DE760;

    // engine2.dll+0x001DE840  (size 0xF7)
    // managed: int (IntPtr, IntPtr)
    // called from: IResourceCompilerSystem.GenerateResourceFile(path, text)
    typedef int (__cdecl* g_pRsrcCmplrSyst_GenerateResourceFile_1_t)(void*, void*);
    constexpr unsigned int g_pRsrcCmplrSyst_GenerateResourceFile_1_RVA = 0x001DE840;

    // engine2.dll+0x001DE940  (size 0x15C)
    // managed: IntPtr (IntPtr, IntPtr, int)
    // called from: IResourceCompilerSystem.GenerateResourceBytes(path, pData, size)
    typedef void* (__cdecl* g_pRsrcCmplrSyst_GenerateResourceBytes_t)(void*, void*, int);
    constexpr unsigned int g_pRsrcCmplrSyst_GenerateResourceBytes_RVA = 0x001DE940;

    // engine2.dll+0x001DFC90  (size 0x1D)
    // managed: IntPtr ()
    // called from: g_pSceneUtils.CreateTonemapSystem()
    typedef void* (__cdecl* g_pSceneUtils_CreateTonemapSystem_t)(void);
    constexpr unsigned int g_pSceneUtils_CreateTonemapSystem_RVA = 0x001DFC90;

    // engine2.dll+0x001DFCB0  (size 0x20)
    // managed: void (IntPtr)
    // called from: g_pSceneUtils.DestroyTonemapSystem(pTonemapSystem)
    typedef void (__cdecl* g_pSceneUtils_DestroyTonemapSystem_t)(void*);
    constexpr unsigned int g_pSceneUtils_DestroyTonemapSystem_RVA = 0x001DFCB0;

    // engine2.dll+0x001DFCD0  (size 0x1D)
    // managed: IntPtr ()
    // called from: g_pSceneUtils.CreateVolumetricFog()
    typedef void* (__cdecl* g_pSceneUtils_CreateVolumetricFog_t)(void);
    constexpr unsigned int g_pSceneUtils_CreateVolumetricFog_RVA = 0x001DFCD0;

    // engine2.dll+0x001DFCF0  (size 0x23)
    // managed: void (IntPtr)
    // called from: g_pSceneUtils.DestroyVolumetricFog(pVolumetricFog)
    typedef void (__cdecl* g_pSceneUtils_DestroyVolumetricFog_t)(void*);
    constexpr unsigned int g_pSceneUtils_DestroyVolumetricFog_RVA = 0x001DFCF0;

    // engine2.dll+0x001DFD20  (size 0x24)
    // managed: int ()
    // called from: g_pSoundSystem.GetNumAudioDevices()
    typedef int (__cdecl* g_pSndSystmntrnl_GetNumAudioDevices_t)(void);
    constexpr unsigned int g_pSndSystmntrnl_GetNumAudioDevices_RVA = 0x001DFD20;

    // engine2.dll+0x001DFD50  (size 0x2E)
    // managed: NativeEngine.AudioDeviceDesc (int)
    // called from: g_pSoundSystem.GetAudioDeviceDesc(index)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef NativeEngine.AudioDeviceDesc (__cdecl* g_pSndSystmntrnl_GetAudioDeviceDesc_t)(int);
    constexpr unsigned int g_pSndSystmntrnl_GetAudioDeviceDesc_RVA = 0x001DFD50;

    // engine2.dll+0x001DFD80  (size 0x5D)
    // managed: IntPtr (int)
    // called from: g_pSoundSystem.GetAudioDeviceId(index)
    typedef void* (__cdecl* g_pSndSystmntrnl_GetAudioDeviceId_t)(int);
    constexpr unsigned int g_pSndSystmntrnl_GetAudioDeviceId_RVA = 0x001DFD80;

    // engine2.dll+0x001DFDE0  (size 0x5D)
    // managed: IntPtr (int)
    // called from: g_pSoundSystem.GetAudioDeviceName(index)
    typedef void* (__cdecl* g_pSndSystmntrnl_GetAudioDeviceName_t)(int);
    constexpr unsigned int g_pSndSystmntrnl_GetAudioDeviceName_RVA = 0x001DFDE0;

    // engine2.dll+0x001DFE40  (size 0x5A)
    // managed: IntPtr ()
    // called from: g_pSoundSystem.GetActiveAudioDevice()
    typedef void* (__cdecl* g_pSndSystmntrnl_GetActiveAudioDevice_t)(void);
    constexpr unsigned int g_pSndSystmntrnl_GetActiveAudioDevice_RVA = 0x001DFE40;

    // engine2.dll+0x001DFEA0  (size 0x46)
    // managed: void (IntPtr)
    // called from: g_pSoundSystem.SetActiveAudioDevice(id)
    typedef void (__cdecl* g_pSndSystmntrnl_SetActiveAudioDevice_t)(void*);
    constexpr unsigned int g_pSndSystmntrnl_SetActiveAudioDevice_RVA = 0x001DFEA0;

    // engine2.dll+0x001DFEF0  (size 0x27)
    // managed: void (IntPtr)
    // called from: g_pSoundSystem.PlaySoundAtOSLevel(filename)
    typedef void (__cdecl* g_pSndSystmntrnl_PlaySoundAtOSLevel_t)(void*);
    constexpr unsigned int g_pSndSystmntrnl_PlaySoundAtOSLevel_RVA = 0x001DFEF0;

    // engine2.dll+0x001DFF20  (size 0x27)
    // managed: IntPtr (IntPtr)
    // called from: g_pSoundSystem.PrecacheSound(pSoundName)
    typedef void* (__cdecl* g_pSndSystmntrnl_PrecacheSound_t)(void*);
    constexpr unsigned int g_pSndSystmntrnl_PrecacheSound_RVA = 0x001DFF20;

    // engine2.dll+0x001DFF50  (size 0x7A)
    // managed: IntPtr (IntPtr, int, int, int, int, float, int, int, IntPtr, int)
    // called from: g_pSoundSystem.CreateSound(pSoundName, nChannels, nRate, nFormat, nSampleCount, flDuration, nLoopStart, nLoopEnd, pData, nDataSize)
    typedef void* (__cdecl* g_pSndSystmntrnl_CreateSound_t)(void*, int, int, int, int, float, int, int, void*, int);
    constexpr unsigned int g_pSndSystmntrnl_CreateSound_RVA = 0x001DFF50;

    // engine2.dll+0x001DFFD0  (size 0x27)
    // managed: void (IntPtr)
    // called from: g_pSoundSystem.PreloadSound(pSfx)
    typedef void (__cdecl* g_pSndSystmntrnl_PreloadSound_t)(void*);
    constexpr unsigned int g_pSndSystmntrnl_PreloadSound_RVA = 0x001DFFD0;

    // engine2.dll+0x001E0000  (size 0x20)
    // managed: void ()
    // called from: g_pWorldRendererMgr.ServiceWorldRequests()
    typedef void (__cdecl* g_pWrldRndrrMgr_ServiceWorldRequests_t)(void);
    constexpr unsigned int g_pWrldRndrrMgr_ServiceWorldRequests_RVA = 0x001E0000;

    // engine2.dll+0x001E0020  (size 0x5E)
    // managed: uint (Sandbox.StringToken, Vector3*, float, float)
    // called from: g_pWorldRendererMgr.UpdateObjectsForRendering(worldGroupId, eyePos, flLODScale, flMaxVisibleDistance)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef unsigned int (__cdecl* g_pWrldRndrrMgr_UpdateObjectsForRendering_t)(Sandbox.StringToken, void*, float, float);
    constexpr unsigned int g_pWrldRndrrMgr_UpdateObjectsForRendering_RVA = 0x001E0020;

    // engine2.dll+0x001E0080  (size 0x122)
    // managed: IntPtr (IntPtr, IntPtr, int, int, int, int, Sandbox.StringToken, Transform*)
    // called from: g_pWorldRendererMgr.CreateWorld(pMapName, pSceneWorld, bAsyncLoad, bIgnoreExistingWorlds, bLoadVis, bPrecacheOnly, worldGroupId, transform)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void* (__cdecl* g_pWrldRndrrMgr_CreateWorld_t)(void*, void*, int, int, int, int, Sandbox.StringToken, void*);
    constexpr unsigned int g_pWrldRndrrMgr_CreateWorld_RVA = 0x001E0080;

    // engine2.dll+0x001E01B0  (size 0x31)
    // managed: int (IntPtr, IntPtr)
    // called from: g_pWorldRendererMgr.MountWorldVPK(pWorldName, pVpkPath)
    typedef int (__cdecl* g_pWrldRndrrMgr_MountWorldVPK_t)(void*, void*);
    constexpr unsigned int g_pWrldRndrrMgr_MountWorldVPK_RVA = 0x001E01B0;

    // engine2.dll+0x001E01F0  (size 0x2B)
    // managed: int (IntPtr)
    // called from: g_pWorldRendererMgr.UnmountWorldVPK(pWorldName)
    typedef int (__cdecl* g_pWrldRndrrMgr_UnmountWorldVPK_t)(void*);
    constexpr unsigned int g_pWrldRndrrMgr_UnmountWorldVPK_RVA = 0x001E01F0;

    // engine2.dll+0x00391AC0  (size 0x11F)
    // managed: YGNodeRef ()  [SuppressGCTransition]
    // called from: Yoga.YGNodeNew()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef YGNodeRef (__cdecl* globalYoga_YGNodeNew_t)(void);
    constexpr unsigned int globalYoga_YGNodeNew_RVA = 0x00391AC0;

    // engine2.dll+0x00391BE0  (size 0xB9)
    // managed: YGNodeRef (YGConfigRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeNewWithConfig(config)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef YGNodeRef (__cdecl* globalYoga_YGNodeNewWithConfig_t)(YGConfigRef);
    constexpr unsigned int globalYoga_YGNodeNewWithConfig_RVA = 0x00391BE0;

    // engine2.dll+0x00392090  (size 0x144)
    // managed: void (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeFree(r)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeFree_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeFree_RVA = 0x00392090;

    // engine2.dll+0x00390D60  (size 0x91)
    // managed: void (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeReset(r)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeReset_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeReset_RVA = 0x00390D60;

    // engine2.dll+0x0038E3C0  (size 0x8E)
    // managed: void (YGNodeRef, float, float, long)
    // called from: Yoga.YGNodeCalculateLayout(r, ownerWidth, ownerHeight, direction)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeCalculateLayout_t)(YGNodeRef, float, float, __int64);
    constexpr unsigned int globalYoga_YGNodeCalculateLayout_RVA = 0x0038E3C0;

    // engine2.dll+0x001E0BF0  (size 0x15)
    // managed: int (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeGetHasNewLayout(r)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef int (__cdecl* globalYoga_YGNodeGetHasNewLayout_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeGetHasNewLayout_RVA = 0x001E0BF0;

    // engine2.dll+0x001E0C10  (size 0x19)
    // managed: void (YGNodeRef, int)  [SuppressGCTransition]
    // called from: Yoga.YGNodeSetHasNewLayout(r, b)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeSetHasNewLayout_t)(YGNodeRef, int);
    constexpr unsigned int globalYoga_YGNodeSetHasNewLayout_RVA = 0x001E0C10;

    // engine2.dll+0x001CD9A0  (size 0xF)
    // managed: void (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeIsDirty(r)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeIsDirty_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeIsDirty_RVA = 0x001CD9A0;

    // engine2.dll+0x003921F0  (size 0x70)
    // managed: void (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeMarkDirty(r)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeMarkDirty_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeMarkDirty_RVA = 0x003921F0;

    // engine2.dll+0x00392260  (size 0x2F)
    // managed: void (YGNodeRef, YGNodeRef, int)  [SuppressGCTransition]
    // called from: Yoga.YGNodeInsertChild(owner, child, index)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeInsertChild_t)(YGNodeRef, YGNodeRef, int);
    constexpr unsigned int globalYoga_YGNodeInsertChild_RVA = 0x00392260;

    // engine2.dll+0x00392390  (size 0x2A)
    // managed: void (YGNodeRef, YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeRemoveChild(owner, child)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeRemoveChild_t)(YGNodeRef, YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeRemoveChild_RVA = 0x00392390;

    // engine2.dll+0x00392660  (size 0x3F)
    // managed: void (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeRemoveAllChildren(owner)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeRemoveAllChildren_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeRemoveAllChildren_RVA = 0x00392660;

    // engine2.dll+0x001E0CB0  (size 0x21)
    // managed: ulong (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeGetChildCount(owner)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef unsigned __int64 (__cdecl* globalYoga_YGNodeGetChildCount_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeGetChildCount_RVA = 0x001E0CB0;

    // engine2.dll+0x001E0CE0  (size 0x16)
    // managed: YGNodeRef (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeGetParent(owner)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef YGNodeRef (__cdecl* globalYoga_YGNodeGetParent_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeGetParent_RVA = 0x001E0CE0;

    // engine2.dll+0x003929A0  (size 0x119)
    // managed: void (YGNodeRef, YGConfigRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeSetConfig(r, congig)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeSetConfig_t)(YGNodeRef, YGConfigRef);
    constexpr unsigned int globalYoga_YGNodeSetConfig_RVA = 0x003929A0;

    // engine2.dll+0x003930F0  (size 0x0)
    // managed: float (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeLayoutGetLeft(r)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* globalYoga_YGNodeLayoutGetLeft_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeLayoutGetLeft_RVA = 0x003930F0;

    // engine2.dll+0x001E0D40  (size 0x17)
    // managed: float (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeLayoutGetTop(r)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* globalYoga_YGNodeLayoutGetTop_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeLayoutGetTop_RVA = 0x001E0D40;

    // engine2.dll+0x001E0D60  (size 0x17)
    // managed: float (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeLayoutGetRight(r)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* globalYoga_YGNodeLayoutGetRight_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeLayoutGetRight_RVA = 0x001E0D60;

    // engine2.dll+0x001E0D80  (size 0x17)
    // managed: float (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeLayoutGetBottom(r)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* globalYoga_YGNodeLayoutGetBottom_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeLayoutGetBottom_RVA = 0x001E0D80;

    // engine2.dll+0x00393100  (size 0x0)
    // managed: float (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeLayoutGetWidth(r)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* globalYoga_YGNodeLayoutGetWidth_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeLayoutGetWidth_RVA = 0x00393100;

    // engine2.dll+0x001E0DC0  (size 0x17)
    // managed: float (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeLayoutGetHeight(r)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* globalYoga_YGNodeLayoutGetHeight_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeLayoutGetHeight_RVA = 0x001E0DC0;

    // engine2.dll+0x001E0DE0  (size 0x19)
    // managed: long (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeLayoutGetDirection(r)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef __int64 (__cdecl* globalYoga_YGNodeLayoutGetDirection_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeLayoutGetDirection_RVA = 0x001E0DE0;

    // engine2.dll+0x001E0E00  (size 0x26)
    // managed: float (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeLayoutGetHadOverflow(r)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* globalYoga_YGNodeLayoutGetHadOverflow_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeLayoutGetHadOverflow_RVA = 0x001E0E00;

    // engine2.dll+0x00393110  (size 0x76)
    // managed: float (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeLayoutGetMargin(node, edge)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* globalYoga_YGNodeLayoutGetMargin_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeLayoutGetMargin_RVA = 0x00393110;

    // engine2.dll+0x00393190  (size 0x76)
    // managed: float (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeLayoutGetBorder(node, edge)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* globalYoga_YGNodeLayoutGetBorder_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeLayoutGetBorder_RVA = 0x00393190;

    // engine2.dll+0x00393210  (size 0x76)
    // managed: float (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeLayoutGetPadding(node, edge)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* globalYoga_YGNodeLayoutGetPadding_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeLayoutGetPadding_RVA = 0x00393210;

    // engine2.dll+0x00391A20  (size 0x47)
    // managed: YGConfigRef ()  [SuppressGCTransition]
    // called from: Yoga.YGConfigNew()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef YGConfigRef (__cdecl* globalYoga_YGConfigNew_t)(void);
    constexpr unsigned int globalYoga_YGConfigNew_RVA = 0x00391A20;

    // engine2.dll+0x001CA990  (size 0x16)
    // managed: void (YGConfigRef)  [SuppressGCTransition]
    // called from: Yoga.YGConfigFree(c)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGConfigFree_t)(YGConfigRef);
    constexpr unsigned int globalYoga_YGConfigFree_RVA = 0x001CA990;

    // engine2.dll+0x001E0EB0  (size 0x1B)
    // managed: void (YGConfigRef, int)  [SuppressGCTransition]
    // called from: Yoga.YGConfigSetUseWebDefaults(config, enabled)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGConfigSetUseWebDefaults_t)(YGConfigRef, int);
    constexpr unsigned int globalYoga_YGConfigSetUseWebDefaults_RVA = 0x001E0EB0;

    // engine2.dll+0x00391A70  (size 0x46)
    // managed: void (YGConfigRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGConfigSetPointScaleFactor(config, pixelsInPoint)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGConfigSetPointScaleFactor_t)(YGConfigRef, float);
    constexpr unsigned int globalYoga_YGConfigSetPointScaleFactor_RVA = 0x00391A70;

    // engine2.dll+0x00393980  (size 0x1BF)
    // managed: void (YGNodeRef, YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeCopyStyle(dstNode, srcNode)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeCopyStyle_t)(YGNodeRef, YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeCopyStyle_RVA = 0x00393980;

    // engine2.dll+0x00393B40  (size 0x65)
    // managed: void (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetDirection(node, direction)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetDirection_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeStyleSetDirection_RVA = 0x00393B40;

    // engine2.dll+0x001E0F30  (size 0x16)
    // managed: long (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetDirection(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef __int64 (__cdecl* globalYoga_YGNodeStyleGetDirection_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetDirection_RVA = 0x001E0F30;

    // engine2.dll+0x00393BB0  (size 0x6B)
    // managed: void (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetFlexDirection(node, flexDirection)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetFlexDirection_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeStyleSetFlexDirection_RVA = 0x00393BB0;

    // engine2.dll+0x001E0F70  (size 0x1A)
    // managed: long (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetFlexDirection(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef __int64 (__cdecl* globalYoga_YGNodeStyleGetFlexDirection_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetFlexDirection_RVA = 0x001E0F70;

    // engine2.dll+0x00393C20  (size 0x6B)
    // managed: void (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetJustifyContent(node, justifyContent)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetJustifyContent_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeStyleSetJustifyContent_RVA = 0x00393C20;

    // engine2.dll+0x001E0FB0  (size 0x1A)
    // managed: long (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetJustifyContent(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef __int64 (__cdecl* globalYoga_YGNodeStyleGetJustifyContent_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetJustifyContent_RVA = 0x001E0FB0;

    // engine2.dll+0x00393C90  (size 0x65)
    // managed: void (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetAlignContent(node, alignContent)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetAlignContent_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeStyleSetAlignContent_RVA = 0x00393C90;

    // engine2.dll+0x001E0FF0  (size 0x16)
    // managed: long (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetAlignContent(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef __int64 (__cdecl* globalYoga_YGNodeStyleGetAlignContent_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetAlignContent_RVA = 0x001E0FF0;

    // engine2.dll+0x00393D00  (size 0x67)
    // managed: void (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetAlignItems(node, alignItems)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetAlignItems_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeStyleSetAlignItems_RVA = 0x00393D00;

    // engine2.dll+0x001E1030  (size 0x17)
    // managed: long (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetAlignItems(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef __int64 (__cdecl* globalYoga_YGNodeStyleGetAlignItems_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetAlignItems_RVA = 0x001E1030;

    // engine2.dll+0x00393D70  (size 0x65)
    // managed: void (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetAlignSelf(node, alignSelf)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetAlignSelf_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeStyleSetAlignSelf_RVA = 0x00393D70;

    // engine2.dll+0x001E1070  (size 0x16)
    // managed: long (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetAlignSelf(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef __int64 (__cdecl* globalYoga_YGNodeStyleGetAlignSelf_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetAlignSelf_RVA = 0x001E1070;

    // engine2.dll+0x00393DE0  (size 0x6B)
    // managed: void (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetPositionType(node, positionType)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetPositionType_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeStyleSetPositionType_RVA = 0x00393DE0;

    // engine2.dll+0x001E10B0  (size 0x1A)
    // managed: long (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetPositionType(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef __int64 (__cdecl* globalYoga_YGNodeStyleGetPositionType_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetPositionType_RVA = 0x001E10B0;

    // engine2.dll+0x00393E50  (size 0x67)
    // managed: void (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetFlexWrap(node, flexWrap)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetFlexWrap_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeStyleSetFlexWrap_RVA = 0x00393E50;

    // engine2.dll+0x001E10F0  (size 0x17)
    // managed: long (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetFlexWrap(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef __int64 (__cdecl* globalYoga_YGNodeStyleGetFlexWrap_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetFlexWrap_RVA = 0x001E10F0;

    // engine2.dll+0x00393EC0  (size 0x65)
    // managed: void (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetOverflow(node, overflow)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetOverflow_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeStyleSetOverflow_RVA = 0x00393EC0;

    // engine2.dll+0x001E1130  (size 0x16)
    // managed: long (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetOverflow(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef __int64 (__cdecl* globalYoga_YGNodeStyleGetOverflow_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetOverflow_RVA = 0x001E1130;

    // engine2.dll+0x00393F30  (size 0x6B)
    // managed: void (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetDisplay(node, display)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetDisplay_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeStyleSetDisplay_RVA = 0x00393F30;

    // engine2.dll+0x001E1170  (size 0x1A)
    // managed: long (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetDisplay(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef __int64 (__cdecl* globalYoga_YGNodeStyleGetDisplay_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetDisplay_RVA = 0x001E1170;

    // engine2.dll+0x00393FA0  (size 0x11A)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetFlex(node, flex)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetFlex_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetFlex_RVA = 0x00393FA0;

    // engine2.dll+0x003940C0  (size 0x128)
    // managed: float (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetFlex(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* globalYoga_YGNodeStyleGetFlex_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetFlex_RVA = 0x003940C0;

    // engine2.dll+0x003941F0  (size 0x11A)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetFlexGrow(node, flexGrow)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetFlexGrow_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetFlexGrow_RVA = 0x003941F0;

    // engine2.dll+0x00394310  (size 0x137)
    // managed: float (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetFlexGrow(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* globalYoga_YGNodeStyleGetFlexGrow_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetFlexGrow_RVA = 0x00394310;

    // engine2.dll+0x00394450  (size 0x11A)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetFlexShrink(node, flexShrink)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetFlexShrink_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetFlexShrink_RVA = 0x00394450;

    // engine2.dll+0x00394570  (size 0x164)
    // managed: float (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetFlexShrink(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* globalYoga_YGNodeStyleGetFlexShrink_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetFlexShrink_RVA = 0x00394570;

    // engine2.dll+0x003946E0  (size 0x0)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetFlexBasis(node, flexBasis)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetFlexBasis_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetFlexBasis_RVA = 0x003946E0;

    // engine2.dll+0x00394740  (size 0x0)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetFlexBasisPercent(node, flexBasis)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetFlexBasisPercent_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetFlexBasisPercent_RVA = 0x00394740;

    // engine2.dll+0x003947A0  (size 0x0)
    // managed: void (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetFlexBasisAuto(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetFlexBasisAuto_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleSetFlexBasisAuto_RVA = 0x003947A0;

    // engine2.dll+0x003947C0  (size 0x39)
    // managed: YGValue (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetFlexBasis(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef YGValue (__cdecl* globalYoga_YGNodeStyleGetFlexBasis_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetFlexBasis_RVA = 0x003947C0;

    // engine2.dll+0x00394800  (size 0x0)
    // managed: void (YGNodeRef, long, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetPosition(node, edge, position)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetPosition_t)(YGNodeRef, __int64, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetPosition_RVA = 0x00394800;

    // engine2.dll+0x00394860  (size 0x0)
    // managed: void (YGNodeRef, long, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetPositionPercent(node, edge, position)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetPositionPercent_t)(YGNodeRef, __int64, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetPositionPercent_RVA = 0x00394860;

    // engine2.dll+0x003948C0  (size 0x41)
    // managed: YGValue (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetPosition(node, edge)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef YGValue (__cdecl* globalYoga_YGNodeStyleGetPosition_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeStyleGetPosition_RVA = 0x003948C0;

    // engine2.dll+0x00394910  (size 0x0)
    // managed: void (YGNodeRef, long, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetMargin(node, edge, margin)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetMargin_t)(YGNodeRef, __int64, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetMargin_RVA = 0x00394910;

    // engine2.dll+0x00394970  (size 0x0)
    // managed: void (YGNodeRef, long, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetMarginPercent(node, edge, margin)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetMarginPercent_t)(YGNodeRef, __int64, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetMarginPercent_RVA = 0x00394970;

    // engine2.dll+0x003949D0  (size 0x0)
    // managed: void (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetMarginAuto(node, edge)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetMarginAuto_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeStyleSetMarginAuto_RVA = 0x003949D0;

    // engine2.dll+0x00394A00  (size 0x41)
    // managed: YGValue (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetMargin(node, edge)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef YGValue (__cdecl* globalYoga_YGNodeStyleGetMargin_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeStyleGetMargin_RVA = 0x00394A00;

    // engine2.dll+0x00394A50  (size 0x0)
    // managed: void (YGNodeRef, long, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetPadding(node, edge, padding)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetPadding_t)(YGNodeRef, __int64, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetPadding_RVA = 0x00394A50;

    // engine2.dll+0x00394AB0  (size 0x0)
    // managed: void (YGNodeRef, long, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetPaddingPercent(node, edge, padding)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetPaddingPercent_t)(YGNodeRef, __int64, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetPaddingPercent_RVA = 0x00394AB0;

    // engine2.dll+0x00394B10  (size 0x41)
    // managed: YGValue (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetPadding(node, edge)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef YGValue (__cdecl* globalYoga_YGNodeStyleGetPadding_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeStyleGetPadding_RVA = 0x00394B10;

    // engine2.dll+0x00394B60  (size 0x141)
    // managed: void (YGNodeRef, long, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetBorder(node, edge, border)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetBorder_t)(YGNodeRef, __int64, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetBorder_RVA = 0x00394B60;

    // engine2.dll+0x00394CB0  (size 0x47)
    // managed: float (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetBorder(node, edge)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* globalYoga_YGNodeStyleGetBorder_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeStyleGetBorder_RVA = 0x00394CB0;

    // engine2.dll+0x00394D00  (size 0x0)
    // managed: void (YGNodeRef, long, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetGap(node, gutter, gapLength)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetGap_t)(YGNodeRef, __int64, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetGap_RVA = 0x00394D00;

    // engine2.dll+0x00394D60  (size 0x47)
    // managed: float (YGNodeRef, long)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetGap(node, gutter)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* globalYoga_YGNodeStyleGetGap_t)(YGNodeRef, __int64);
    constexpr unsigned int globalYoga_YGNodeStyleGetGap_RVA = 0x00394D60;

    // engine2.dll+0x00394FF0  (size 0x0)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetWidth(node, width)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetWidth_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetWidth_RVA = 0x00394FF0;

    // engine2.dll+0x00395050  (size 0x0)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetWidthPercent(node, width)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetWidthPercent_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetWidthPercent_RVA = 0x00395050;

    // engine2.dll+0x003950B0  (size 0x0)
    // managed: void (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetWidthAuto(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetWidthAuto_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleSetWidthAuto_RVA = 0x003950B0;

    // engine2.dll+0x003950D0  (size 0x3C)
    // managed: YGValue (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetWidth(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef YGValue (__cdecl* globalYoga_YGNodeStyleGetWidth_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetWidth_RVA = 0x003950D0;

    // engine2.dll+0x00395110  (size 0x0)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetHeight(node, height)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetHeight_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetHeight_RVA = 0x00395110;

    // engine2.dll+0x00395170  (size 0x0)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetHeightPercent(node, height)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetHeightPercent_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetHeightPercent_RVA = 0x00395170;

    // engine2.dll+0x003951D0  (size 0x0)
    // managed: void (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetHeightAuto(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetHeightAuto_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleSetHeightAuto_RVA = 0x003951D0;

    // engine2.dll+0x003951F0  (size 0x3C)
    // managed: YGValue (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetHeight(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef YGValue (__cdecl* globalYoga_YGNodeStyleGetHeight_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetHeight_RVA = 0x003951F0;

    // engine2.dll+0x00395230  (size 0x0)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetMinWidth(node, minWidth)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetMinWidth_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetMinWidth_RVA = 0x00395230;

    // engine2.dll+0x00395290  (size 0x0)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetMinWidthPercent(node, minWidth)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetMinWidthPercent_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetMinWidthPercent_RVA = 0x00395290;

    // engine2.dll+0x003952F0  (size 0x3C)
    // managed: YGValue (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetMinWidth(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef YGValue (__cdecl* globalYoga_YGNodeStyleGetMinWidth_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetMinWidth_RVA = 0x003952F0;

    // engine2.dll+0x00395330  (size 0x0)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetMinHeight(node, minHeight)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetMinHeight_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetMinHeight_RVA = 0x00395330;

    // engine2.dll+0x00395390  (size 0x0)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetMinHeightPercent(node, minHeight)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetMinHeightPercent_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetMinHeightPercent_RVA = 0x00395390;

    // engine2.dll+0x003953F0  (size 0x3C)
    // managed: YGValue (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetMinHeight(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef YGValue (__cdecl* globalYoga_YGNodeStyleGetMinHeight_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetMinHeight_RVA = 0x003953F0;

    // engine2.dll+0x00395430  (size 0x0)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetMaxWidth(node, maxWidth)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetMaxWidth_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetMaxWidth_RVA = 0x00395430;

    // engine2.dll+0x00395490  (size 0x0)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetMaxWidthPercent(node, maxWidth)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetMaxWidthPercent_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetMaxWidthPercent_RVA = 0x00395490;

    // engine2.dll+0x003954F0  (size 0x3C)
    // managed: YGValue (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetMaxWidth(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef YGValue (__cdecl* globalYoga_YGNodeStyleGetMaxWidth_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetMaxWidth_RVA = 0x003954F0;

    // engine2.dll+0x00395530  (size 0x0)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetMaxHeight(node, maxHeight)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetMaxHeight_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetMaxHeight_RVA = 0x00395530;

    // engine2.dll+0x00395590  (size 0x0)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetMaxHeightPercent(node, maxHeight)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetMaxHeightPercent_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetMaxHeightPercent_RVA = 0x00395590;

    // engine2.dll+0x003955F0  (size 0x3C)
    // managed: YGValue (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetMaxHeight(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef YGValue (__cdecl* globalYoga_YGNodeStyleGetMaxHeight_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetMaxHeight_RVA = 0x003955F0;

    // engine2.dll+0x00394DB0  (size 0xBD)
    // managed: void (YGNodeRef, float)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleSetAspectRatio(node, aspectRatio)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeStyleSetAspectRatio_t)(YGNodeRef, float);
    constexpr unsigned int globalYoga_YGNodeStyleSetAspectRatio_RVA = 0x00394DB0;

    // engine2.dll+0x00394F20  (size 0xC9)
    // managed: float (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeStyleGetAspectRatio(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* globalYoga_YGNodeStyleGetAspectRatio_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeStyleGetAspectRatio_RVA = 0x00394F20;

    // engine2.dll+0x001E1750  (size 0x4E)
    // managed: void (YGNodeRef, YGMeasureFunc)  [SuppressGCTransition]
    // called from: Yoga.YGNodeSetMeasureFunc(node, measureFunc)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* globalYoga_YGNodeSetMeasureFunc_t)(YGNodeRef, YGMeasureFunc);
    constexpr unsigned int globalYoga_YGNodeSetMeasureFunc_RVA = 0x001E1750;

    // engine2.dll+0x001E17A0  (size 0x18)
    // managed: int (YGNodeRef)  [SuppressGCTransition]
    // called from: Yoga.YGNodeHasMeasureFunc(node)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef int (__cdecl* globalYoga_YGNodeHasMeasureFunc_t)(YGNodeRef);
    constexpr unsigned int globalYoga_YGNodeHasMeasureFunc_RVA = 0x001E17A0;

    // engine2.dll+0x001E5610  (size 0x32)
    // managed: int (IntPtr)
    // called from: IPhysicsWorld.AddBody()
    typedef int (__cdecl* IPhysicsWorld_AddBody_t)(void*);
    constexpr unsigned int IPhysicsWorld_AddBody_RVA = 0x001E5610;

    // engine2.dll+0x001CAF80  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: IPhysicsWorld.RemoveBody(pBody)
    typedef void (__cdecl* IPhysicsWorld_RemoveBody_t)(void*, void*);
    constexpr unsigned int IPhysicsWorld_RemoveBody_RVA = 0x001CAF80;

    // engine2.dll+0x001E5650  (size 0x32)
    // managed: int (IntPtr)
    // called from: IPhysicsWorld.GetWorldReferenceBody()
    typedef int (__cdecl* IPhysicsWorld_GetWorldReferenceBody_t)(void*);
    constexpr unsigned int IPhysicsWorld_GetWorldReferenceBody_RVA = 0x001E5650;

    // engine2.dll+0x001E5690  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: IPhysicsWorld.SetWorldReferenceBody(pBody)
    typedef void (__cdecl* IPhysicsWorld_SetWorldReferenceBody_t)(void*, void*);
    constexpr unsigned int IPhysicsWorld_SetWorldReferenceBody_RVA = 0x001E5690;

    // engine2.dll+0x001E3AC0  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: IPhysicsWorld.RemoveJoint(pJoint)
    typedef void (__cdecl* IPhysicsWorld_RemoveJoint_t)(void*, void*);
    constexpr unsigned int IPhysicsWorld_RemoveJoint_RVA = 0x001E3AC0;

    // engine2.dll+0x001DAD30  (size 0x16)
    // managed: void (IntPtr, Vector3*)
    // called from: IPhysicsWorld.SetGravity(gravity)
    typedef void (__cdecl* IPhysicsWorld_SetGravity_t)(void*, void*);
    constexpr unsigned int IPhysicsWorld_SetGravity_RVA = 0x001DAD30;

    // engine2.dll+0x001E2EC0  (size 0x27)
    // managed: Vector3 (IntPtr)
    // called from: IPhysicsWorld.GetGravity()
    typedef Vector3 (__cdecl* IPhysicsWorld_GetGravity_t)(void*);
    constexpr unsigned int IPhysicsWorld_GetGravity_RVA = 0x001E2EC0;

    // engine2.dll+0x001CAC70  (size 0x16)
    // managed: void (IntPtr, long)
    // called from: IPhysicsWorld.SetSimulation(simulation)
    typedef void (__cdecl* IPhysicsWorld_SetSimulation_t)(void*, __int64);
    constexpr unsigned int IPhysicsWorld_SetSimulation_RVA = 0x001CAC70;

    // engine2.dll+0x001E56B0  (size 0x17)
    // managed: long (IntPtr)
    // called from: IPhysicsWorld.GetSimulation()
    typedef __int64 (__cdecl* IPhysicsWorld_GetSimulation_t)(void*);
    constexpr unsigned int IPhysicsWorld_GetSimulation_RVA = 0x001E56B0;

    // engine2.dll+0x001E56D0  (size 0x16)
    // managed: void (IntPtr)
    // called from: IPhysicsWorld.EnableSleeping()
    typedef void (__cdecl* IPhysicsWorld_EnableSleeping_t)(void*);
    constexpr unsigned int IPhysicsWorld_EnableSleeping_RVA = 0x001E56D0;

    // engine2.dll+0x001E56F0  (size 0x16)
    // managed: void (IntPtr)
    // called from: IPhysicsWorld.DisableSleeping()
    typedef void (__cdecl* IPhysicsWorld_DisableSleeping_t)(void*);
    constexpr unsigned int IPhysicsWorld_DisableSleeping_RVA = 0x001E56F0;

    // engine2.dll+0x001E5710  (size 0x21)
    // managed: int (IntPtr)
    // called from: IPhysicsWorld.IsSleepingEnabled()
    typedef int (__cdecl* IPhysicsWorld_IsSleepingEnabled_t)(void*);
    constexpr unsigned int IPhysicsWorld_IsSleepingEnabled_RVA = 0x001E5710;

    // engine2.dll+0x001DADF0  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: IPhysicsWorld.SetMaximumLinearSpeed(flSpeed)
    typedef void (__cdecl* IPhysicsWorld_SetMaximumLinearSpeed_t)(void*, float);
    constexpr unsigned int IPhysicsWorld_SetMaximumLinearSpeed_RVA = 0x001DADF0;

    // engine2.dll+0x001E5740  (size 0x82)
    // managed: int (IntPtr, IntPtr, IntPtr, Transform*, Transform*)
    // called from: IPhysicsWorld.AddWeldJoint(pBody1, pBody2, localFrame1, localFrame2)
    typedef int (__cdecl* IPhysicsWorld_AddWeldJoint_t)(void*, void*, void*, void*, void*);
    constexpr unsigned int IPhysicsWorld_AddWeldJoint_RVA = 0x001E5740;

    // engine2.dll+0x001E57D0  (size 0x82)
    // managed: int (IntPtr, IntPtr, IntPtr, Transform*, Transform*)
    // called from: IPhysicsWorld.AddSpringJoint(pBody1, pBody2, localFrame1, localFrame2)
    typedef int (__cdecl* IPhysicsWorld_AddSpringJoint_t)(void*, void*, void*, void*, void*);
    constexpr unsigned int IPhysicsWorld_AddSpringJoint_RVA = 0x001E57D0;

    // engine2.dll+0x001E5860  (size 0x82)
    // managed: int (IntPtr, IntPtr, IntPtr, Transform*, Transform*)
    // called from: IPhysicsWorld.AddRevoluteJoint(pBody1, pBody2, localFrame1, localFrame2)
    typedef int (__cdecl* IPhysicsWorld_AddRevoluteJoint_t)(void*, void*, void*, void*, void*);
    constexpr unsigned int IPhysicsWorld_AddRevoluteJoint_RVA = 0x001E5860;

    // engine2.dll+0x001E58F0  (size 0x82)
    // managed: int (IntPtr, IntPtr, IntPtr, Transform*, Transform*)
    // called from: IPhysicsWorld.AddPrismaticJoint(pBody1, pBody2, localFrame1, localFrame2)
    typedef int (__cdecl* IPhysicsWorld_AddPrismaticJoint_t)(void*, void*, void*, void*, void*);
    constexpr unsigned int IPhysicsWorld_AddPrismaticJoint_RVA = 0x001E58F0;

    // engine2.dll+0x001E5980  (size 0x82)
    // managed: int (IntPtr, IntPtr, IntPtr, Transform*, Transform*)
    // called from: IPhysicsWorld.AddSphericalJoint(pBody1, pBody2, localFrame1, localFrame2)
    typedef int (__cdecl* IPhysicsWorld_AddSphericalJoint_t)(void*, void*, void*, void*, void*);
    constexpr unsigned int IPhysicsWorld_AddSphericalJoint_RVA = 0x001E5980;

    // engine2.dll+0x001E5A10  (size 0x82)
    // managed: int (IntPtr, IntPtr, IntPtr, Transform*, Transform*)
    // called from: IPhysicsWorld.AddMotorJoint(pBody1, pBody2, localFrame1, localFrame2)
    typedef int (__cdecl* IPhysicsWorld_AddMotorJoint_t)(void*, void*, void*, void*, void*);
    constexpr unsigned int IPhysicsWorld_AddMotorJoint_RVA = 0x001E5A10;

    // engine2.dll+0x001E5AA0  (size 0x82)
    // managed: int (IntPtr, IntPtr, IntPtr, Transform*, Transform*)
    // called from: IPhysicsWorld.AddWheelJoint(pBody1, pBody2, localFrame1, localFrame2)
    typedef int (__cdecl* IPhysicsWorld_AddWheelJoint_t)(void*, void*, void*, void*, void*);
    constexpr unsigned int IPhysicsWorld_AddWheelJoint_RVA = 0x001E5AA0;

    // engine2.dll+0x001E5B30  (size 0x82)
    // managed: int (IntPtr, IntPtr, IntPtr, Transform*, Transform*)
    // called from: IPhysicsWorld.AddParallelJoint(pBody1, pBody2, localFrame1, localFrame2)
    typedef int (__cdecl* IPhysicsWorld_AddParallelJoint_t)(void*, void*, void*, void*, void*);
    constexpr unsigned int IPhysicsWorld_AddParallelJoint_RVA = 0x001E5B30;

    // engine2.dll+0x001E5BC0  (size 0x2F)
    // managed: int (IntPtr, IntPtr, IntPtr)
    // called from: IPhysicsWorld.AddFilterJoint(pBody1, pBody2)
    typedef int (__cdecl* IPhysicsWorld_AddFilterJoint_t)(void*, void*, void*);
    constexpr unsigned int IPhysicsWorld_AddFilterJoint_RVA = 0x001E5BC0;

    // engine2.dll+0x001E4510  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: IPhysicsWorld.SetCollisionRulesFromJson(rules)
    typedef void (__cdecl* IPhysicsWorld_SetCollisionRulesFromJson_t)(void*, void*);
    constexpr unsigned int IPhysicsWorld_SetCollisionRulesFromJson_RVA = 0x001E4510;

    // engine2.dll+0x001E5BF0  (size 0x39)
    // managed: void (IntPtr, float, int)
    // called from: IPhysicsWorld.StepSimulation(flTimestep, nNumSteps)
    typedef void (__cdecl* IPhysicsWorld_StepSimulation_t)(void*, float, int);
    constexpr unsigned int IPhysicsWorld_StepSimulation_RVA = 0x001E5BF0;

    // engine2.dll+0x001E5C30  (size 0x59)
    // managed: void (IntPtr, IntPtr)
    // called from: IPhysicsWorld.ProcessIntersections(f)
    typedef void (__cdecl* IPhysicsWorld_ProcessIntersections_t)(void*, void*);
    constexpr unsigned int IPhysicsWorld_ProcessIntersections_RVA = 0x001E5C30;

    // engine2.dll+0x001CAB80  (size 0x16)
    // managed: void (IntPtr, IntPtr)
    // called from: IPhysicsWorld.DestroyAggregateInstance(pAggregate)
    typedef void (__cdecl* IPhysicsWorld_DestroyAggregateInstance_t)(void*, void*);
    constexpr unsigned int IPhysicsWorld_DestroyAggregateInstance_RVA = 0x001CAB80;

    // engine2.dll+0x001E5C90  (size 0x16F)
    // managed: int (IntPtr, IntPtr, Transform*, ulong, long)
    // called from: IPhysicsWorld.CreateAggregateInstance(resourceName, tmStart, nGSNHandle, nMotionType)
    typedef int (__cdecl* IPhysicsWorld_CreateAggregateInstance_t)(void*, void*, void*, unsigned __int64, __int64);
    constexpr unsigned int IPhysicsWorld_CreateAggregateInstance_RVA = 0x001E5C90;

    // engine2.dll+0x001E5E00  (size 0xAA)
    // managed: int (IntPtr, IntPtr, Transform*, ulong, long)
    // called from: IPhysicsWorld.CreateAggregateInstance(model, tmStart, nGSNHandle, nMotionType)
    typedef int (__cdecl* IPhysicsWorld_CreateAggregateInstance_1_t)(void*, void*, void*, unsigned __int64, __int64);
    constexpr unsigned int IPhysicsWorld_CreateAggregateInstance_1_RVA = 0x001E5E00;

    // engine2.dll+0x001E40D0  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: IPhysicsWorld.SetDebugScene(world)
    typedef void (__cdecl* IPhysicsWorld_SetDebugScene_t)(void*, void*);
    constexpr unsigned int IPhysicsWorld_SetDebugScene_RVA = 0x001E40D0;

    // engine2.dll+0x001E5EB0  (size 0x32)
    // managed: int (IntPtr)
    // called from: IPhysicsWorld.GetDebugScene()
    typedef int (__cdecl* IPhysicsWorld_GetDebugScene_t)(void*);
    constexpr unsigned int IPhysicsWorld_GetDebugScene_RVA = 0x001E5EB0;

    // engine2.dll+0x001E5EF0  (size 0x59)
    // managed: void (IntPtr, IntPtr)
    // called from: IPhysicsWorld.Draw(debugDrawFcn)
    typedef void (__cdecl* IPhysicsWorld_Draw_t)(void*, void*);
    constexpr unsigned int IPhysicsWorld_Draw_RVA = 0x001E5EF0;

    // engine2.dll+0x001E5F50  (size 0x26)
    // managed: int (IntPtr)
    // called from: IPhysicsWorld.ManagedObject()
    typedef int (__cdecl* IPhysicsWorld_ManagedObject_t)(void*);
    constexpr unsigned int IPhysicsWorld_ManagedObject_RVA = 0x001E5F50;

    // engine2.dll+0x001E5F80  (size 0x9A)
    // managed: void (IntPtr, IntPtr, Vector3*, float, ushort)
    // called from: IPhysicsWorld.Query(result, vCenter, flRadius, nObjectSetMask)
    typedef void (__cdecl* IPhysicsWorld_Query_t)(void*, void*, void*, float, unsigned short);
    constexpr unsigned int IPhysicsWorld_Query_RVA = 0x001E5F80;

    // engine2.dll+0x001E6020  (size 0x8E)
    // managed: void (IntPtr, IntPtr, BBox*, ushort)
    // called from: IPhysicsWorld.Query(result, bounds, nObjectSetMask)
    typedef void (__cdecl* IPhysicsWorld_Query_1_t)(void*, void*, void*, unsigned short);
    constexpr unsigned int IPhysicsWorld_Query_1_RVA = 0x001E6020;

    // engine2.dll+0x001E60B0  (size 0x9A)
    // managed: void (IntPtr, IntPtr, IntPtr, int, ushort)
    // called from: IPhysicsWorld.Query(result, pPoints, nPoints, nObjectSetMask)
    typedef void (__cdecl* IPhysicsWorld_Query_2_t)(void*, void*, void*, int, unsigned short);
    constexpr unsigned int IPhysicsWorld_Query_2_RVA = 0x001E60B0;

    // engine2.dll+0x001CACF0  (size 0x1E)
    // managed: int (IntPtr)
    // called from: IPVS.IsEmptyPVS()
    typedef int (__cdecl* IPVS_IsEmptyPVS_t)(void*);
    constexpr unsigned int IPVS_IsEmptyPVS_RVA = 0x001CACF0;

    // engine2.dll+0x001E61E0  (size 0x1E)
    // managed: int (IntPtr, int, IntPtr, Vector3*)
    // called from: IPVS.IsInPVS(numSources, sources, position)
    typedef int (__cdecl* IPVS_IsInPVS_t)(void*, int, void*, void*);
    constexpr unsigned int IPVS_IsInPVS_RVA = 0x001E61E0;

    // engine2.dll+0x001E6200  (size 0x29)
    // managed: int (IntPtr, int, IntPtr, Vector3*, Vector3*)
    // called from: IPVS.IsAbsBoxInPVS(numSources, sources, mins, maxs)
    typedef int (__cdecl* IPVS_IsAbsBoxInPVS_t)(void*, int, void*, void*, void*);
    constexpr unsigned int IPVS_IsAbsBoxInPVS_RVA = 0x001E6200;

    // engine2.dll+0x001DAD50  (size 0x1E)
    // managed: int (IntPtr, Vector3*)
    // called from: IPVS.IsSkyVisibleFromPosition(position)
    typedef int (__cdecl* IPVS_IsSkyVisibleFromPosition_t)(void*, void*);
    constexpr unsigned int IPVS_IsSkyVisibleFromPosition_RVA = 0x001DAD50;

    // engine2.dll+0x001E5710  (size 0x21)
    // managed: int (IntPtr, Vector3*)
    // called from: IPVS.IsSunVisibleFromPosition(position)
    typedef int (__cdecl* IPVS_IsSunVisibleFromPosition_t)(void*, void*);
    constexpr unsigned int IPVS_IsSunVisibleFromPosition_RVA = 0x001E5710;

    // engine2.dll+0x001CA990  (size 0x16)
    // managed: void (IntPtr)
    // called from: IShaderCompileContext.Delete()
    typedef void (__cdecl* ShdrCmplCntxt_Delete_t)(void*);
    constexpr unsigned int ShdrCmplCntxt_Delete_RVA = 0x001CA990;

    // engine2.dll+0x001D8910  (size 0x15)
    // managed: void (IntPtr, IntPtr)
    // called from: IShaderCompileContext.SetMaskedCode(code)
    typedef void (__cdecl* ShdrCmplCntxt_SetMaskedCode_t)(void*, void*);
    constexpr unsigned int ShdrCmplCntxt_SetMaskedCode_RVA = 0x001D8910;

    // engine2.dll+0x001E7A70  (size 0x21)
    // managed: int (IntPtr, int)
    // called from: ISteamApps.BIsAppInstalled(appid)
    typedef int (__cdecl* ISteamApps_BIsAppInstalled_t)(void*, int);
    constexpr unsigned int ISteamApps_BIsAppInstalled_RVA = 0x001E7A70;

    // engine2.dll+0x001E6230  (size 0x1E)
    // managed: int (IntPtr)
    // called from: ISteamApps.BIsCybercafe()
    typedef int (__cdecl* ISteamApps_BIsCybercafe_t)(void*);
    constexpr unsigned int ISteamApps_BIsCybercafe_RVA = 0x001E6230;

    // engine2.dll+0x001CABC0  (size 0x1E)
    // managed: int (IntPtr, int)
    // called from: ISteamApps.BIsDlcInstalled(appID)
    typedef int (__cdecl* ISteamApps_BIsDlcInstalled_t)(void*, int);
    constexpr unsigned int ISteamApps_BIsDlcInstalled_RVA = 0x001CABC0;

    // engine2.dll+0x001CAB40  (size 0x1E)
    // managed: int (IntPtr)
    // called from: ISteamApps.BIsLowViolence()
    typedef int (__cdecl* ISteamApps_BIsLowViolence_t)(void*);
    constexpr unsigned int ISteamApps_BIsLowViolence_RVA = 0x001CAB40;

    // engine2.dll+0x001E7AA0  (size 0x1D)
    // managed: int (IntPtr)
    // called from: ISteamApps.BIsSubscribed()
    typedef int (__cdecl* ISteamApps_BIsSubscribed_t)(void*);
    constexpr unsigned int ISteamApps_BIsSubscribed_RVA = 0x001E7AA0;

    // engine2.dll+0x001E7AC0  (size 0x1E)
    // managed: int (IntPtr, int)
    // called from: ISteamApps.BIsSubscribedApp(appID)
    typedef int (__cdecl* ISteamApps_BIsSubscribedApp_t)(void*, int);
    constexpr unsigned int ISteamApps_BIsSubscribedApp_RVA = 0x001E7AC0;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: ISteamApps.GetAvailableGameLanguages()
    typedef void* (__cdecl* ISteamApps_GetAvailableGameLanguages_t)(void*);
    constexpr unsigned int ISteamApps_GetAvailableGameLanguages_RVA = 0x001C9700;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: ISteamApps.GetCurrentGameLanguage()
    typedef void* (__cdecl* ISteamApps_GetCurrentGameLanguage_t)(void*);
    constexpr unsigned int ISteamApps_GetCurrentGameLanguage_RVA = 0x001C9700;

    // engine2.dll+0x001CB000  (size 0x19)
    // managed: int (IntPtr)
    // called from: ISteamApps.GetAppBuildId()
    typedef int (__cdecl* ISteamApps_GetAppBuildId_t)(void*);
    constexpr unsigned int ISteamApps_GetAppBuildId_RVA = 0x001CB000;

    // engine2.dll+0x001E7B20  (size 0x1E)
    // managed: int (IntPtr)
    // called from: ISteamApps.BIsVACBanned()
    typedef int (__cdecl* ISteamApps_BIsVACBanned_t)(void*);
    constexpr unsigned int ISteamApps_BIsVACBanned_RVA = 0x001E7B20;

    // engine2.dll+0x001E7B40  (size 0x34)
    // managed: IntPtr (IntPtr)
    // called from: ISteamApps.GetCommandLine()
    typedef void* (__cdecl* ISteamApps_GetCommandLine_t)(void*);
    constexpr unsigned int ISteamApps_GetCommandLine_RVA = 0x001E7B40;

    // engine2.dll+0x001E7B80  (size 0x34)
    // managed: IntPtr (IntPtr, int)
    // called from: ISteamApps.GetAppInstallDir(appid)
    typedef void* (__cdecl* ISteamApps_GetAppInstallDir_t)(void*, int);
    constexpr unsigned int ISteamApps_GetAppInstallDir_RVA = 0x001E7B80;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr, ulong, int, int)
    // called from: ISteamFriends.GetProfileItemPropertyString(steamID, itemType, prop)
    typedef void* (__cdecl* ISteamFriends_GetProfileItemPropertyString_t)(void*, unsigned __int64, int, int);
    constexpr unsigned int ISteamFriends_GetProfileItemPropertyString_RVA = 0x001C9700;

    // engine2.dll+0x001E7BF0  (size 0x1E)
    // managed: ulong (IntPtr, ulong)
    // called from: ISteamFriends.RequestEquippedProfileItems(steamID)
    typedef unsigned __int64 (__cdecl* ISteamFriends_RequestEquippedProfileItems_t)(void*, unsigned __int64);
    constexpr unsigned int ISteamFriends_RequestEquippedProfileItems_RVA = 0x001E7BF0;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: ISteamFriends.GetPersonaName()
    typedef void* (__cdecl* ISteamFriends_GetPersonaName_t)(void*);
    constexpr unsigned int ISteamFriends_GetPersonaName_RVA = 0x001C9700;

    // engine2.dll+0x001E7C30  (size 0x21)
    // managed: int (IntPtr, IntPtr, IntPtr)
    // called from: ISteamFriends.SetRichPresence(pchKey, pchValue)
    typedef int (__cdecl* ISteamFriends_SetRichPresence_t)(void*, void*, void*);
    constexpr unsigned int ISteamFriends_SetRichPresence_RVA = 0x001E7C30;

    // engine2.dll+0x001E3CE0  (size 0x19)
    // managed: void (IntPtr)
    // called from: ISteamFriends.ClearRichPresence()
    typedef void (__cdecl* ISteamFriends_ClearRichPresence_t)(void*);
    constexpr unsigned int ISteamFriends_ClearRichPresence_RVA = 0x001E3CE0;

    // engine2.dll+0x001E56D0  (size 0x16)
    // managed: void (IntPtr, IntPtr)
    // called from: ISteamGameServer.SetServerName(name)
    typedef void (__cdecl* ISteamGameServer_SetServerName_t)(void*, void*);
    constexpr unsigned int ISteamGameServer_SetServerName_RVA = 0x001E56D0;

    // engine2.dll+0x001E56F0  (size 0x16)
    // managed: void (IntPtr, IntPtr)
    // called from: ISteamGameServer.SetMapName(name)
    typedef void (__cdecl* ISteamGameServer_SetMapName_t)(void*, void*);
    constexpr unsigned int ISteamGameServer_SetMapName_RVA = 0x001E56F0;

    // engine2.dll+0x001CAFC0  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: ISteamGameServer.SetGameTags(tags)
    typedef void (__cdecl* ISteamGameServer_SetGameTags_t)(void*, void*);
    constexpr unsigned int ISteamGameServer_SetGameTags_RVA = 0x001CAFC0;

    // engine2.dll+0x001E7C60  (size 0x1B)
    // managed: void (IntPtr, int)
    // called from: ISteamGameServer.SetDedicatedServer(isDedicatedServer)
    typedef void (__cdecl* ISteamGameServer_SetDedicatedServer_t)(void*, int);
    constexpr unsigned int ISteamGameServer_SetDedicatedServer_RVA = 0x001E7C60;

    // engine2.dll+0x001E7C80  (size 0x1E)
    // managed: void (IntPtr, int)
    // called from: ISteamGameServer.SetAdvertiseServerActive(heartbeats)
    typedef void (__cdecl* ISteamGameServer_SetAdvertiseServerActive_t)(void*, int);
    constexpr unsigned int ISteamGameServer_SetAdvertiseServerActive_RVA = 0x001E7C80;

    // engine2.dll+0x001CAC70  (size 0x16)
    // managed: void (IntPtr, int)
    // called from: ISteamGameServer.SetMaxPlayerCount(maxPlayers)
    typedef void (__cdecl* ISteamGameServer_SetMaxPlayerCount_t)(void*, int);
    constexpr unsigned int ISteamGameServer_SetMaxPlayerCount_RVA = 0x001CAC70;

    // engine2.dll+0x001CABA0  (size 0x16)
    // managed: void (IntPtr)
    // called from: ISteamGameServer.LogOnAnonymous()
    typedef void (__cdecl* ISteamGameServer_LogOnAnonymous_t)(void*);
    constexpr unsigned int ISteamGameServer_LogOnAnonymous_RVA = 0x001CABA0;

    // engine2.dll+0x001CAB80  (size 0x16)
    // managed: void (IntPtr, IntPtr)
    // called from: ISteamGameServer.LogOn(token)
    typedef void (__cdecl* ISteamGameServer_LogOn_t)(void*, void*);
    constexpr unsigned int ISteamGameServer_LogOn_RVA = 0x001CAB80;

    // engine2.dll+0x001D1860  (size 0x16)
    // managed: void (IntPtr)
    // called from: ISteamGameServer.LogOff()
    typedef void (__cdecl* ISteamGameServer_LogOff_t)(void*);
    constexpr unsigned int ISteamGameServer_LogOff_RVA = 0x001D1860;

    // engine2.dll+0x001DACF0  (size 0x16)
    // managed: void (IntPtr, IntPtr)
    // called from: ISteamGameServer.SetGameDescription(description)
    typedef void (__cdecl* ISteamGameServer_SetGameDescription_t)(void*, void*);
    constexpr unsigned int ISteamGameServer_SetGameDescription_RVA = 0x001DACF0;

    // engine2.dll+0x001CAE20  (size 0x16)
    // managed: void (IntPtr, IntPtr)
    // called from: ISteamGameServer.SetProduct(productName)
    typedef void (__cdecl* ISteamGameServer_SetProduct_t)(void*, void*);
    constexpr unsigned int ISteamGameServer_SetProduct_RVA = 0x001CAE20;

    // engine2.dll+0x001CAB20  (size 0x16)
    // managed: void (IntPtr, IntPtr)
    // called from: ISteamGameServer.SetModDir(modDir)
    typedef void (__cdecl* ISteamGameServer_SetModDir_t)(void*, void*);
    constexpr unsigned int ISteamGameServer_SetModDir_RVA = 0x001CAB20;

    // engine2.dll+0x001CAE60  (size 0x1E)
    // managed: int (IntPtr)
    // called from: ISteamGameServer.BLoggedOn()
    typedef int (__cdecl* ISteamGameServer_BLoggedOn_t)(void*);
    constexpr unsigned int ISteamGameServer_BLoggedOn_RVA = 0x001CAE60;

    // engine2.dll+0x001E7CA0  (size 0x4A)
    // managed: Steamworks.Data.HAuthTicket (IntPtr, ulong, IntPtr, ref uint)
    // called from: ISteamGameServer.GetAuthSessionTicket(targetSteamId, buffer, ticketLength)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Steamworks.Data.HAuthTicket (__cdecl* ISteamGameServer_GetAuthSessionTicket_t)(void*, unsigned __int64, void*, void*);
    constexpr unsigned int ISteamGameServer_GetAuthSessionTicket_RVA = 0x001E7CA0;

    // engine2.dll+0x001E7CF0  (size 0x2E)
    // managed: long (IntPtr, ulong, IntPtr, int)
    // called from: ISteamGameServer.BeginAuthSession(senderSteamId, buffer, length)
    typedef __int64 (__cdecl* ISteamGameServer_BeginAuthSession_t)(void*, unsigned __int64, void*, int);
    constexpr unsigned int ISteamGameServer_BeginAuthSession_RVA = 0x001E7CF0;

    // engine2.dll+0x001E3E00  (size 0x19)
    // managed: void (IntPtr, Steamworks.Data.HAuthTicket)
    // called from: ISteamGameServer.CancelAuthTicket(ticket)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* ISteamGameServer_CancelAuthTicket_t)(void*, Steamworks.Data.HAuthTicket);
    constexpr unsigned int ISteamGameServer_CancelAuthTicket_RVA = 0x001E3E00;

    // engine2.dll+0x001E7D20  (size 0x1E)
    // managed: void (IntPtr, ulong)
    // called from: ISteamGameServer.EndAuthSession(steamId)
    typedef void (__cdecl* ISteamGameServer_EndAuthSession_t)(void*, unsigned __int64);
    constexpr unsigned int ISteamGameServer_EndAuthSession_RVA = 0x001E7D20;

    // engine2.dll+0x001CAB40  (size 0x1E)
    // managed: int (IntPtr)
    // called from: ISteamHTMLSurface.Init()
    typedef int (__cdecl* StmHTMLSrfc_Init_t)(void*);
    constexpr unsigned int StmHTMLSrfc_Init_RVA = 0x001CAB40;

    // engine2.dll+0x001E6230  (size 0x1E)
    // managed: int (IntPtr)
    // called from: ISteamHTMLSurface.Shutdown()
    typedef int (__cdecl* StmHTMLSrfc_Shutdown_t)(void*);
    constexpr unsigned int StmHTMLSrfc_Shutdown_RVA = 0x001E6230;

    // engine2.dll+0x001CAB20  (size 0x16)
    // managed: ulong (IntPtr, IntPtr, IntPtr)
    // called from: ISteamHTMLSurface.CreateBrowser(pchUserAgent, pchUserCSS)
    typedef unsigned __int64 (__cdecl* StmHTMLSrfc_CreateBrowser_t)(void*, void*, void*);
    constexpr unsigned int StmHTMLSrfc_CreateBrowser_RVA = 0x001CAB20;

    // engine2.dll+0x001CAB60  (size 0x16)
    // managed: void (IntPtr, uint)
    // called from: ISteamHTMLSurface.RemoveBrowser(bx)
    typedef void (__cdecl* StmHTMLSrfc_RemoveBrowser_t)(void*, unsigned int);
    constexpr unsigned int StmHTMLSrfc_RemoveBrowser_RVA = 0x001CAB60;

    // engine2.dll+0x001CAB80  (size 0x16)
    // managed: void (IntPtr, uint, IntPtr, IntPtr)
    // called from: ISteamHTMLSurface.LoadURL(bx, pchURL, pchPostData)
    typedef void (__cdecl* StmHTMLSrfc_LoadURL_t)(void*, unsigned int, void*, void*);
    constexpr unsigned int StmHTMLSrfc_LoadURL_RVA = 0x001CAB80;

    // engine2.dll+0x001CAC20  (size 0x16)
    // managed: void (IntPtr, uint, IntPtr, IntPtr)
    // called from: ISteamHTMLSurface.AddHeader(bx, key, value)
    typedef void (__cdecl* StmHTMLSrfc_AddHeader_t)(void*, unsigned int, void*, void*);
    constexpr unsigned int StmHTMLSrfc_AddHeader_RVA = 0x001CAC20;

    // engine2.dll+0x001CABA0  (size 0x16)
    // managed: void (IntPtr, uint, uint, uint)
    // called from: ISteamHTMLSurface.SetSize(bx, w, h)
    typedef void (__cdecl* StmHTMLSrfc_SetSize_t)(void*, unsigned int, unsigned int, unsigned int);
    constexpr unsigned int StmHTMLSrfc_SetSize_RVA = 0x001CABA0;

    // engine2.dll+0x001E3AA0  (size 0x19)
    // managed: void (IntPtr, uint, uint, uint)
    // called from: ISteamHTMLSurface.GetLinkAtPosition(bx, w, h)
    typedef void (__cdecl* StmHTMLSrfc_GetLinkAtPosition_t)(void*, unsigned int, unsigned int, unsigned int);
    constexpr unsigned int StmHTMLSrfc_GetLinkAtPosition_RVA = 0x001E3AA0;

    // engine2.dll+0x001CAFC0  (size 0x19)
    // managed: void (IntPtr, uint, uint)
    // called from: ISteamHTMLSurface.SetHorizontalScroll(unBrowserHandle, nAbsolutePixelScroll)
    typedef void (__cdecl* StmHTMLSrfc_SetHorizontalScroll_t)(void*, unsigned int, unsigned int);
    constexpr unsigned int StmHTMLSrfc_SetHorizontalScroll_RVA = 0x001CAFC0;

    // engine2.dll+0x001CAFE0  (size 0x19)
    // managed: void (IntPtr, uint, uint)
    // called from: ISteamHTMLSurface.SetVerticalScroll(unBrowserHandle, nAbsolutePixelScroll)
    typedef void (__cdecl* StmHTMLSrfc_SetVerticalScroll_t)(void*, unsigned int, unsigned int);
    constexpr unsigned int StmHTMLSrfc_SetVerticalScroll_RVA = 0x001CAFE0;

    // engine2.dll+0x001E7D40  (size 0x20)
    // managed: void (IntPtr, uint, int)
    // called from: ISteamHTMLSurface.SetKeyFocus(unBrowserHandle, b)
    typedef void (__cdecl* StmHTMLSrfc_SetKeyFocus_t)(void*, unsigned int, int);
    constexpr unsigned int StmHTMLSrfc_SetKeyFocus_RVA = 0x001E7D40;

    // engine2.dll+0x001E7D60  (size 0x20)
    // managed: void (IntPtr, uint, int)
    // called from: ISteamHTMLSurface.AllowStartRequest(bx, b)
    typedef void (__cdecl* StmHTMLSrfc_AllowStartRequest_t)(void*, unsigned int, int);
    constexpr unsigned int StmHTMLSrfc_AllowStartRequest_RVA = 0x001E7D60;

    // engine2.dll+0x001E7D80  (size 0x20)
    // managed: void (IntPtr, uint, int)
    // called from: ISteamHTMLSurface.JSDialogResponse(bx, b)
    typedef void (__cdecl* StmHTMLSrfc_JSDialogResponse_t)(void*, unsigned int, int);
    constexpr unsigned int StmHTMLSrfc_JSDialogResponse_RVA = 0x001E7D80;

    // engine2.dll+0x001E7DA0  (size 0x20)
    // managed: void (IntPtr, uint, int)
    // called from: ISteamHTMLSurface.SetBackgroundMode(bx, b)
    typedef void (__cdecl* StmHTMLSrfc_SetBackgroundMode_t)(void*, unsigned int, int);
    constexpr unsigned int StmHTMLSrfc_SetBackgroundMode_RVA = 0x001E7DA0;

    // engine2.dll+0x001E4DB0  (size 0x19)
    // managed: void (IntPtr, uint, float)
    // called from: ISteamHTMLSurface.SetDPIScalingFactor(bx, scale)
    typedef void (__cdecl* StmHTMLSrfc_SetDPIScalingFactor_t)(void*, unsigned int, float);
    constexpr unsigned int StmHTMLSrfc_SetDPIScalingFactor_RVA = 0x001E4DB0;

    // engine2.dll+0x001E7DC0  (size 0x26)
    // managed: void (IntPtr, uint, uint, int, int)
    // called from: ISteamHTMLSurface.KeyDown(unBrowserHandle, key, modifiers, isSystemKey)
    typedef void (__cdecl* StmHTMLSrfc_KeyDown_t)(void*, unsigned int, unsigned int, int, int);
    constexpr unsigned int StmHTMLSrfc_KeyDown_RVA = 0x001E7DC0;

    // engine2.dll+0x001CAF80  (size 0x19)
    // managed: void (IntPtr, uint, uint, int)
    // called from: ISteamHTMLSurface.KeyUp(unBrowserHandle, key, modifiers)
    typedef void (__cdecl* StmHTMLSrfc_KeyUp_t)(void*, unsigned int, unsigned int, int);
    constexpr unsigned int StmHTMLSrfc_KeyUp_RVA = 0x001CAF80;

    // engine2.dll+0x001CAFA0  (size 0x19)
    // managed: void (IntPtr, uint, uint, int)
    // called from: ISteamHTMLSurface.KeyChar(unBrowserHandle, unicodeChar, modifiers)
    typedef void (__cdecl* StmHTMLSrfc_KeyChar_t)(void*, unsigned int, unsigned int, int);
    constexpr unsigned int StmHTMLSrfc_KeyChar_RVA = 0x001CAFA0;

    // engine2.dll+0x001CAC90  (size 0x16)
    // managed: void (IntPtr, uint, int)
    // called from: ISteamHTMLSurface.MouseUp(unBrowserHandle, eMouseButton)
    typedef void (__cdecl* StmHTMLSrfc_MouseUp_t)(void*, unsigned int, int);
    constexpr unsigned int StmHTMLSrfc_MouseUp_RVA = 0x001CAC90;

    // engine2.dll+0x001E56D0  (size 0x16)
    // managed: void (IntPtr, uint, int)
    // called from: ISteamHTMLSurface.MouseDown(unBrowserHandle, eMouseButton)
    typedef void (__cdecl* StmHTMLSrfc_MouseDown_t)(void*, unsigned int, int);
    constexpr unsigned int StmHTMLSrfc_MouseDown_RVA = 0x001E56D0;

    // engine2.dll+0x001E56F0  (size 0x16)
    // managed: void (IntPtr, uint, int)
    // called from: ISteamHTMLSurface.MouseDoubleClick(unBrowserHandle, eMouseButton)
    typedef void (__cdecl* StmHTMLSrfc_MouseDoubleClick_t)(void*, unsigned int, int);
    constexpr unsigned int StmHTMLSrfc_MouseDoubleClick_RVA = 0x001E56F0;

    // engine2.dll+0x001DADD0  (size 0x19)
    // managed: void (IntPtr, uint, int, int)
    // called from: ISteamHTMLSurface.MouseMove(unBrowserHandle, x, y)
    typedef void (__cdecl* StmHTMLSrfc_MouseMove_t)(void*, unsigned int, int, int);
    constexpr unsigned int StmHTMLSrfc_MouseMove_RVA = 0x001DADD0;

    // engine2.dll+0x001DADF0  (size 0x19)
    // managed: void (IntPtr, uint, int)
    // called from: ISteamHTMLSurface.MouseWheel(unBrowserHandle, nDelta)
    typedef void (__cdecl* StmHTMLSrfc_MouseWheel_t)(void*, unsigned int, int);
    constexpr unsigned int StmHTMLSrfc_MouseWheel_RVA = 0x001DADF0;

    // engine2.dll+0x001E7DF0  (size 0x4C)
    // managed: void (IntPtr, IntPtr, IntPtr, IntPtr, IntPtr, uint, int, int)
    // called from: ISteamHTMLSurface.SetCookie(pchHostname, pchKey, pchValue, pchPath, nExpires, bSecure, bHTTPOnly)
    typedef void (__cdecl* StmHTMLSrfc_SetCookie_t)(void*, void*, void*, void*, void*, unsigned int, int, int);
    constexpr unsigned int StmHTMLSrfc_SetCookie_RVA = 0x001E7DF0;

    // engine2.dll+0x001E7E40  (size 0x1B)
    // managed: void (IntPtr, ulong)
    // called from: ISteamMatchmaking.LeaveLobby(steamid)
    typedef void (__cdecl* StmMtchmkng_LeaveLobby_t)(void*, unsigned __int64);
    constexpr unsigned int StmMtchmkng_LeaveLobby_RVA = 0x001E7E40;

    // engine2.dll+0x001E7E60  (size 0x1E)
    // managed: int (IntPtr, ulong)
    // called from: ISteamMatchmaking.GetNumLobbyMembers(steamid)
    typedef int (__cdecl* StmMtchmkng_GetNumLobbyMembers_t)(void*, unsigned __int64);
    constexpr unsigned int StmMtchmkng_GetNumLobbyMembers_RVA = 0x001E7E60;

    // engine2.dll+0x001E7E80  (size 0x2B)
    // managed: ulong (IntPtr, ulong, int)
    // called from: ISteamMatchmaking.GetLobbyMemberByIndex(steamid, index)
    typedef unsigned __int64 (__cdecl* StmMtchmkng_GetLobbyMemberByIndex_t)(void*, unsigned __int64, int);
    constexpr unsigned int StmMtchmkng_GetLobbyMemberByIndex_RVA = 0x001E7E80;

    // engine2.dll+0x001E7EB0  (size 0x1E)
    // managed: IntPtr (IntPtr, ulong, IntPtr)
    // called from: ISteamMatchmaking.GetLobbyData(steamid, key)
    typedef void* (__cdecl* StmMtchmkng_GetLobbyData_t)(void*, unsigned __int64, void*);
    constexpr unsigned int StmMtchmkng_GetLobbyData_RVA = 0x001E7EB0;

    // engine2.dll+0x001E7ED0  (size 0x26)
    // managed: int (IntPtr, ulong, IntPtr, IntPtr)
    // called from: ISteamMatchmaking.SetLobbyData(steamid, key, data)
    typedef int (__cdecl* StmMtchmkng_SetLobbyData_t)(void*, unsigned __int64, void*, void*);
    constexpr unsigned int StmMtchmkng_SetLobbyData_RVA = 0x001E7ED0;

    // engine2.dll+0x001E7F00  (size 0x1E)
    // managed: int (IntPtr, ulong)
    // called from: ISteamMatchmaking.GetLobbyDataCount(steamid)
    typedef int (__cdecl* StmMtchmkng_GetLobbyDataCount_t)(void*, unsigned __int64);
    constexpr unsigned int StmMtchmkng_GetLobbyDataCount_RVA = 0x001E7F00;

    // engine2.dll+0x001E7F20  (size 0x1E)
    // managed: void (IntPtr, ulong, IntPtr)
    // called from: ISteamMatchmaking.DeleteLobbyData(steamid, key)
    typedef void (__cdecl* StmMtchmkng_DeleteLobbyData_t)(void*, unsigned __int64, void*);
    constexpr unsigned int StmMtchmkng_DeleteLobbyData_RVA = 0x001E7F20;

    // engine2.dll+0x001E7F40  (size 0x4D)
    // managed: int (IntPtr, ulong, int, IntPtr, int, IntPtr, int)
    // called from: ISteamMatchmaking.GetLobbyDataByIndex(steamid, index, data, datasize, value, valueSize)
    typedef int (__cdecl* StmMtchmkng_GetLobbyDataByIndex_t)(void*, unsigned __int64, int, void*, int, void*, int);
    constexpr unsigned int StmMtchmkng_GetLobbyDataByIndex_RVA = 0x001E7F40;

    // engine2.dll+0x001E7F90  (size 0x51)
    // managed: int (IntPtr, ulong, IntPtr, int, int, int)
    // called from: ISteamNetworkingMessages.SendMessageToUser(steamid, data, dataSize, flags, channel)
    typedef int (__cdecl* StmNtwrkngMssgs_SendMessageToUser_t)(void*, unsigned __int64, void*, int, int, int);
    constexpr unsigned int StmNtwrkngMssgs_SendMessageToUser_RVA = 0x001E7F90;

    // engine2.dll+0x001CAE20  (size 0x16)
    // managed: int (IntPtr, int, IntPtr, int)
    // called from: ISteamNetworkingMessages.ReceiveMessagesOnChannel(channel, array_of_pointers, maxmessages)
    typedef int (__cdecl* StmNtwrkngMssgs_ReceiveMessagesOnChannel_t)(void*, int, void*, int);
    constexpr unsigned int StmNtwrkngMssgs_ReceiveMessagesOnChannel_RVA = 0x001CAE20;

    // engine2.dll+0x001E7FF0  (size 0x46)
    // managed: int (IntPtr, ulong)
    // called from: ISteamNetworkingMessages.AcceptSessionWithUser(steamid)
    typedef int (__cdecl* StmNtwrkngMssgs_AcceptSessionWithUser_t)(void*, unsigned __int64);
    constexpr unsigned int StmNtwrkngMssgs_AcceptSessionWithUser_RVA = 0x001E7FF0;

    // engine2.dll+0x001E8040  (size 0x46)
    // managed: int (IntPtr, ulong, int)
    // called from: ISteamNetworkingMessages.CloseChannelWithUser(steamid, nLocalChannel)
    typedef int (__cdecl* StmNtwrkngMssgs_CloseChannelWithUser_t)(void*, unsigned __int64, int);
    constexpr unsigned int StmNtwrkngMssgs_CloseChannelWithUser_RVA = 0x001E8040;

    // engine2.dll+0x001E8090  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: ISteamNetworkingMessages.ReleaseMessage(message)
    typedef void (__cdecl* StmNtwrkngMssgs_ReleaseMessage_t)(void*, void*);
    constexpr unsigned int StmNtwrkngMssgs_ReleaseMessage_RVA = 0x001E8090;

    // engine2.dll+0x001E80B0  (size 0x57)
    // managed: Steamworks.Data.SteamNetConnectionRealTimeStatus_t (IntPtr, ulong)
    // called from: ISteamNetworkingMessages.GetConnectionInfo(steamid)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Steamworks.Data.SteamNetConnectionRealTimeStatus_t (__cdecl* StmNtwrkngMssgs_GetConnectionInfo_t)(void*, unsigned __int64);
    constexpr unsigned int StmNtwrkngMssgs_GetConnectionInfo_RVA = 0x001E80B0;

    // engine2.dll+0x001E8110  (size 0x3C)
    // managed: Steamworks.Data.SteamNetConnectionRealTimeStatus_t (IntPtr, Sandbox.Network.HSteamNetConnection)
    // called from: ISteamNetworkingSockets.GetConnectionInfo(handle)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Steamworks.Data.SteamNetConnectionRealTimeStatus_t (__cdecl* StmNtwrkngSckts_GetConnectionInfo_t)(void*, Sandbox.Network.HSteamNetConnection);
    constexpr unsigned int StmNtwrkngSckts_GetConnectionInfo_RVA = 0x001E8110;

    // engine2.dll+0x001CAFE0  (size 0x19)
    // managed: void (IntPtr)
    // called from: ISteamNetworkingSockets.StartAuthentication()
    typedef void (__cdecl* StmNtwrkngSckts_StartAuthentication_t)(void*);
    constexpr unsigned int StmNtwrkngSckts_StartAuthentication_RVA = 0x001CAFE0;

    // engine2.dll+0x001E8150  (size 0x1E)
    // managed: void (IntPtr)
    // called from: ISteamNetworkingSockets.BeginRequestFakeIP()
    typedef void (__cdecl* StmNtwrkngSckts_BeginRequestFakeIP_t)(void*);
    constexpr unsigned int StmNtwrkngSckts_BeginRequestFakeIP_RVA = 0x001E8150;

    // engine2.dll+0x001E8090  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: ISteamNetworkingSockets.ReleaseMessage(message)
    typedef void (__cdecl* StmNtwrkngSckts_ReleaseMessage_t)(void*, void*);
    constexpr unsigned int StmNtwrkngSckts_ReleaseMessage_RVA = 0x001E8090;

    // engine2.dll+0x001E8170  (size 0x39)
    // managed: void (IntPtr, long, int)
    // called from: ISteamNetworkingUtils.SetConfig(key, value)
    typedef void (__cdecl* StmNtwrkngtls_SetConfig_t)(void*, __int64, int);
    constexpr unsigned int StmNtwrkngtls_SetConfig_RVA = 0x001E8170;

    // engine2.dll+0x001E81B0  (size 0x2F)
    // managed: void (IntPtr, long, IntPtr)
    // called from: ISteamNetworkingUtils.SetConfig(key, value)
    typedef void (__cdecl* StmNtwrkngtls_SetConfig_1_t)(void*, __int64, void*);
    constexpr unsigned int StmNtwrkngtls_SetConfig_1_RVA = 0x001E81B0;

    // engine2.dll+0x001E81E0  (size 0x1E)
    // managed: void (IntPtr)
    // called from: ISteamNetworkingUtils.InitializeRelayNetwork()
    typedef void (__cdecl* StmNtwrkngtls_InitializeRelayNetwork_t)(void*);
    constexpr unsigned int StmNtwrkngtls_InitializeRelayNetwork_RVA = 0x001E81E0;

    // engine2.dll+0x001CAB40  (size 0x1E)
    // managed: int (IntPtr)
    // called from: ISteamUser.BLoggedOn()
    typedef int (__cdecl* ISteamUser_BLoggedOn_t)(void*);
    constexpr unsigned int ISteamUser_BLoggedOn_RVA = 0x001CAB40;

    // engine2.dll+0x001E8200  (size 0x1D)
    // managed: ulong (IntPtr)
    // called from: ISteamUser.GetSteamID()
    typedef unsigned __int64 (__cdecl* ISteamUser_GetSteamID_t)(void*);
    constexpr unsigned int ISteamUser_GetSteamID_RVA = 0x001E8200;

    // engine2.dll+0x001E8220  (size 0x41)
    // managed: int (IntPtr, int, IntPtr, uint, ref uint)
    // called from: ISteamUser.GetVoice(bWantCompressed, pDestBuffer, cbDestBufferSize, nBytesWritten)
    typedef int (__cdecl* ISteamUser_GetVoice_t)(void*, int, void*, unsigned int, void*);
    constexpr unsigned int ISteamUser_GetVoice_RVA = 0x001E8220;

    // engine2.dll+0x001E8270  (size 0x1C)
    // managed: int (IntPtr, ref uint)
    // called from: ISteamUser.GetAvailableVoice(availableData)
    typedef int (__cdecl* ISteamUser_GetAvailableVoice_t)(void*, void*);
    constexpr unsigned int ISteamUser_GetAvailableVoice_RVA = 0x001E8270;

    // engine2.dll+0x001CAC70  (size 0x16)
    // managed: uint (IntPtr)
    // called from: ISteamUser.GetVoiceOptimalSampleRate()
    typedef unsigned int (__cdecl* ISteamUser_GetVoiceOptimalSampleRate_t)(void*);
    constexpr unsigned int ISteamUser_GetVoiceOptimalSampleRate_RVA = 0x001CAC70;

    // engine2.dll+0x001E8290  (size 0x34)
    // managed: int (IntPtr, IntPtr, uint, IntPtr, uint, ref uint, uint)
    // called from: ISteamUser.DecompressVoice(pCompressed, cbCompressed, pDestBuffer, cbDestBufferSize, nBytesWritten, nDesiredSampleRate)
    typedef int (__cdecl* ISteamUser_DecompressVoice_t)(void*, void*, unsigned int, void*, unsigned int, void*, unsigned int);
    constexpr unsigned int ISteamUser_DecompressVoice_RVA = 0x001E8290;

    // engine2.dll+0x001D1860  (size 0x16)
    // managed: void (IntPtr)
    // called from: ISteamUser.StartVoiceRecording()
    typedef void (__cdecl* ISteamUser_StartVoiceRecording_t)(void*);
    constexpr unsigned int ISteamUser_StartVoiceRecording_RVA = 0x001D1860;

    // engine2.dll+0x001CABE0  (size 0x16)
    // managed: void (IntPtr)
    // called from: ISteamUser.StopVoiceRecording()
    typedef void (__cdecl* ISteamUser_StopVoiceRecording_t)(void*);
    constexpr unsigned int ISteamUser_StopVoiceRecording_RVA = 0x001CABE0;

    // engine2.dll+0x001E82D0  (size 0x47)
    // managed: Steamworks.Data.HAuthTicket (IntPtr, ulong, IntPtr, ref uint)
    // called from: ISteamUser.GetAuthSessionTicket(targetSteamId, buffer, ticketLength)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Steamworks.Data.HAuthTicket (__cdecl* ISteamUser_GetAuthSessionTicket_t)(void*, unsigned __int64, void*, void*);
    constexpr unsigned int ISteamUser_GetAuthSessionTicket_RVA = 0x001E82D0;

    // engine2.dll+0x001E8320  (size 0x2B)
    // managed: long (IntPtr, ulong, IntPtr, int)
    // called from: ISteamUser.BeginAuthSession(senderSteamId, buffer, length)
    typedef __int64 (__cdecl* ISteamUser_BeginAuthSession_t)(void*, unsigned __int64, void*, int);
    constexpr unsigned int ISteamUser_BeginAuthSession_RVA = 0x001E8320;

    // engine2.dll+0x001DADF0  (size 0x19)
    // managed: void (IntPtr, Steamworks.Data.HAuthTicket)
    // called from: ISteamUser.CancelAuthTicket(ticket)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* ISteamUser_CancelAuthTicket_t)(void*, Steamworks.Data.HAuthTicket);
    constexpr unsigned int ISteamUser_CancelAuthTicket_RVA = 0x001DADF0;

    // engine2.dll+0x001E8350  (size 0x1E)
    // managed: void (IntPtr, ulong)
    // called from: ISteamUser.EndAuthSession(steamId)
    typedef void (__cdecl* ISteamUser_EndAuthSession_t)(void*, unsigned __int64);
    constexpr unsigned int ISteamUser_EndAuthSession_RVA = 0x001E8350;

    // engine2.dll+0x001E3AE0  (size 0x21)
    // managed: int (IntPtr, uint)
    // called from: ISteamUtils.InitFilterText(unFilterOptions)
    typedef int (__cdecl* ISteamUtils_InitFilterText_t)(void*, unsigned int);
    constexpr unsigned int ISteamUtils_InitFilterText_RVA = 0x001E3AE0;

    // engine2.dll+0x001E8370  (size 0x34)
    // managed: int (IntPtr, long, ulong, IntPtr, IntPtr, uint)
    // called from: ISteamUtils.FilterText(eContext, sourceSteamID, pchInputMessage, pchOutFilteredText, nByteSizeOutFilteredText)
    typedef int (__cdecl* ISteamUtils_FilterText_t)(void*, __int64, unsigned __int64, void*, void*, unsigned int);
    constexpr unsigned int ISteamUtils_FilterText_RVA = 0x001E8370;

    // engine2.dll+0x001CABA0  (size 0x16)
    // managed: void (IntPtr, ref SceneTonemapParameters_t)
    // called from: ITonemapSystem.SetTonemapParameters(pParams)
    typedef void (__cdecl* ITonemapSystem_SetTonemapParameters_t)(void*, void*);
    constexpr unsigned int ITonemapSystem_SetTonemapParameters_RVA = 0x001CABA0;

    // engine2.dll+0x001E83B0  (size 0x18)
    // managed: void (IntPtr)
    // called from: ITonemapSystem.ResetTonemapParameters()
    typedef void (__cdecl* ITonemapSystem_ResetTonemapParameters_t)(void*);
    constexpr unsigned int ITonemapSystem_ResetTonemapParameters_RVA = 0x001E83B0;

    // engine2.dll+0x001D8910  (size 0x15)
    // managed: void (IntPtr, IntPtr)
    // called from: IVfx.Init(factory)
    typedef void (__cdecl* IVfx_Init_t)(void*, void*);
    constexpr unsigned int IVfx_Init_RVA = 0x001D8910;

    // engine2.dll+0x001E83D0  (size 0xE0)
    // managed: IntPtr (IntPtr, IntPtr, ulong, ulong, IntPtr, long, long, int, uint)
    // called from: IVfx.CompileShader(ctx, staticcombo, dynamiccombo, pVfx, compileTarget, programType, useShaderCache, flags)
    typedef void* (__cdecl* IVfx_CompileShader_t)(void*, void*, unsigned __int64, unsigned __int64, void*, __int64, __int64, int, unsigned int);
    constexpr unsigned int IVfx_CompileShader_RVA = 0x001E83D0;

    // engine2.dll+0x001CAB20  (size 0x16)
    // managed: void (IntPtr)
    // called from: IVfx.ClearShaderCache()
    typedef void (__cdecl* IVfx_ClearShaderCache_t)(void*);
    constexpr unsigned int IVfx_ClearShaderCache_RVA = 0x001CAB20;

    // engine2.dll+0x001CABA0  (size 0x16)
    // managed: IntPtr (IntPtr)
    // called from: IVfx.CreateSharedContext()
    typedef void* (__cdecl* IVfx_CreateSharedContext_t)(void*);
    constexpr unsigned int IVfx_CreateSharedContext_RVA = 0x001CABA0;

    // engine2.dll+0x001CAB80  (size 0x16)
    // managed: void (IntPtr)
    // called from: IVolumetricFog.IsFoggingEnabled()
    typedef void (__cdecl* IVolumetricFog_IsFoggingEnabled_t)(void*);
    constexpr unsigned int IVolumetricFog_IsFoggingEnabled_RVA = 0x001CAB80;

    // engine2.dll+0x001E84B0  (size 0x5F)
    // managed: void (IntPtr, NativeEngine.SceneVolumetricFogParameters*, IntPtr)
    // called from: IVolumetricFog.SetParams(parameters, bakedTexture)
    typedef void (__cdecl* IVolumetricFog_SetParams_t)(void*, void*, void*);
    constexpr unsigned int IVolumetricFog_SetParams_RVA = 0x001E84B0;

    // engine2.dll+0x001E8690  (size 0x29)
    // managed: void (IntPtr)
    // called from: KeyValues3.DeleteThis()
    typedef void (__cdecl* KeyValues3_DeleteThis_t)(void*);
    constexpr unsigned int KeyValues3_DeleteThis_RVA = 0x001E8690;

    // engine2.dll+0x005961E0  (size 0x94)
    // managed: IntPtr ()
    // called from: KeyValues3.Create()
    typedef void* (__cdecl* KeyValues3_Create_t)(void);
    constexpr unsigned int KeyValues3_Create_RVA = 0x005961E0;

    // engine2.dll+0x001E86F0  (size 0x1F)
    // managed: int (IntPtr)
    // called from: KeyValues3.IsArray()
    typedef int (__cdecl* KeyValues3_IsArray_t)(void*);
    constexpr unsigned int KeyValues3_IsArray_RVA = 0x001E86F0;

    // engine2.dll+0x001E8710  (size 0x20)
    // managed: int (IntPtr)
    // called from: KeyValues3.IsTable()
    typedef int (__cdecl* KeyValues3_IsTable_t)(void*);
    constexpr unsigned int KeyValues3_IsTable_RVA = 0x001E8710;

    // engine2.dll+0x001E8730  (size 0x18)
    // managed: long (IntPtr)
    // called from: KeyValues3.GetType_Native()
    typedef __int64 (__cdecl* KeyValues3_GetType_t)(void*);
    constexpr unsigned int KeyValues3_GetType_RVA = 0x001E8730;

    // engine2.dll+0x001E8750  (size 0x17)
    // managed: int (IntPtr)
    // called from: KeyValues3.GetValueBool()
    typedef int (__cdecl* KeyValues3_GetValueBool_t)(void*);
    constexpr unsigned int KeyValues3_GetValueBool_RVA = 0x001E8750;

    // engine2.dll+0x001FFF30  (size 0x60)
    // managed: int (IntPtr)
    // called from: KeyValues3.GetValueInt()
    typedef int (__cdecl* KeyValues3_GetValueInt_t)(void*);
    constexpr unsigned int KeyValues3_GetValueInt_RVA = 0x001FFF30;

    // engine2.dll+0x001FF670  (size 0x5E)
    // managed: long (IntPtr)
    // called from: KeyValues3.GetValueInt64()
    typedef __int64 (__cdecl* KeyValues3_GetValueInt64_t)(void*);
    constexpr unsigned int KeyValues3_GetValueInt64_RVA = 0x001FF670;

    // engine2.dll+0x001FF5E0  (size 0x8C)
    // managed: ulong (IntPtr)
    // called from: KeyValues3.GetValueUint64()
    typedef unsigned __int64 (__cdecl* KeyValues3_GetValueUint64_t)(void*);
    constexpr unsigned int KeyValues3_GetValueUint64_RVA = 0x001FF5E0;

    // engine2.dll+0x001FF530  (size 0xA6)
    // managed: float (IntPtr)
    // called from: KeyValues3.GetValueFloat()
    typedef float (__cdecl* KeyValues3_GetValueFloat_t)(void*);
    constexpr unsigned int KeyValues3_GetValueFloat_RVA = 0x001FF530;

    // engine2.dll+0x001FF490  (size 0x9E)
    // managed: double (IntPtr)
    // called from: KeyValues3.GetValueDouble()
    typedef double (__cdecl* KeyValues3_GetValueDouble_t)(void*);
    constexpr unsigned int KeyValues3_GetValueDouble_RVA = 0x001FF490;

    // engine2.dll+0x0059AB70  (size 0x0)
    // managed: IntPtr (IntPtr)
    // called from: KeyValues3.GetValueString()
    typedef void* (__cdecl* KeyValues3_GetValueString_t)(void*);
    constexpr unsigned int KeyValues3_GetValueString_RVA = 0x0059AB70;

    // engine2.dll+0x005A2E60  (size 0x4B)
    // managed: Vector3 (IntPtr)
    // called from: KeyValues3.GetValueVector()
    typedef Vector3 (__cdecl* KeyValues3_GetValueVector_t)(void*);
    constexpr unsigned int KeyValues3_GetValueVector_RVA = 0x005A2E60;

    // engine2.dll+0x0059A300  (size 0x9B)
    // managed: Color32 (IntPtr)
    // called from: KeyValues3.GetValueColor()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Color32 (__cdecl* KeyValues3_GetValueColor_t)(void*);
    constexpr unsigned int KeyValues3_GetValueColor_RVA = 0x0059A300;

    // engine2.dll+0x001E8890  (size 0x3C)
    // managed: void (IntPtr, int)
    // called from: KeyValues3.SetValueBool(o)
    typedef void (__cdecl* KeyValues3_SetValueBool_t)(void*, int);
    constexpr unsigned int KeyValues3_SetValueBool_RVA = 0x001E8890;

    // engine2.dll+0x0059F340  (size 0x143)
    // managed: void (IntPtr, IntPtr)
    // called from: KeyValues3.SetValueString(o)
    typedef void (__cdecl* KeyValues3_SetValueString_t)(void*, void*);
    constexpr unsigned int KeyValues3_SetValueString_RVA = 0x0059F340;

    // engine2.dll+0x0059F060  (size 0x36)
    // managed: void (IntPtr, IntPtr)
    // called from: KeyValues3.SetValueResourceString(o)
    typedef void (__cdecl* KeyValues3_SetValueResourceString_t)(void*, void*);
    constexpr unsigned int KeyValues3_SetValueResourceString_RVA = 0x0059F060;

    // engine2.dll+0x001E8910  (size 0x39)
    // managed: void (IntPtr, int)
    // called from: KeyValues3.SetValueInt(o)
    typedef void (__cdecl* KeyValues3_SetValueInt_t)(void*, int);
    constexpr unsigned int KeyValues3_SetValueInt_RVA = 0x001E8910;

    // engine2.dll+0x001E8950  (size 0x42)
    // managed: void (IntPtr, float)
    // called from: KeyValues3.SetValueFloat(o)
    typedef void (__cdecl* KeyValues3_SetValueFloat_t)(void*, float);
    constexpr unsigned int KeyValues3_SetValueFloat_RVA = 0x001E8950;

    // engine2.dll+0x001E89A0  (size 0x85)
    // managed: void (IntPtr, IntPtr, IntPtr)
    // called from: KeyValues3.SetMemberString(key, value)
    typedef void (__cdecl* KeyValues3_SetMemberString_t)(void*, void*, void*);
    constexpr unsigned int KeyValues3_SetMemberString_RVA = 0x001E89A0;

    // engine2.dll+0x001E8A30  (size 0x85)
    // managed: void (IntPtr, IntPtr, int)
    // called from: KeyValues3.SetMemberInt(key, value)
    typedef void (__cdecl* KeyValues3_SetMemberInt_t)(void*, void*, int);
    constexpr unsigned int KeyValues3_SetMemberInt_RVA = 0x001E8A30;

    // engine2.dll+0x001E8AC0  (size 0x89)
    // managed: void (IntPtr, IntPtr, float)
    // called from: KeyValues3.SetMemberFloat(key, value)
    typedef void (__cdecl* KeyValues3_SetMemberFloat_t)(void*, void*, float);
    constexpr unsigned int KeyValues3_SetMemberFloat_RVA = 0x001E8AC0;

    // engine2.dll+0x001E8B50  (size 0x7C)
    // managed: IntPtr (IntPtr, IntPtr)
    // called from: KeyValues3.GetMemberString(key)
    typedef void* (__cdecl* KeyValues3_GetMemberString_t)(void*, void*);
    constexpr unsigned int KeyValues3_GetMemberString_RVA = 0x001E8B50;

    // engine2.dll+0x001E8BD0  (size 0x85)
    // managed: int (IntPtr, IntPtr, int)
    // called from: KeyValues3.GetMemberInt(key, defaultValue)
    typedef int (__cdecl* KeyValues3_GetMemberInt_t)(void*, void*, int);
    constexpr unsigned int KeyValues3_GetMemberInt_RVA = 0x001E8BD0;

    // engine2.dll+0x001E8C60  (size 0x89)
    // managed: float (IntPtr, IntPtr, float)
    // called from: KeyValues3.GetMemberFloat(key, defaultValue)
    typedef float (__cdecl* KeyValues3_GetMemberFloat_t)(void*, void*, float);
    constexpr unsigned int KeyValues3_GetMemberFloat_RVA = 0x001E8C60;

    // engine2.dll+0x001E8CF0  (size 0x83)
    // managed: Vector3 (IntPtr, IntPtr, Vector3*)
    // called from: KeyValues3.GetMemberVector(key, defaultValue)
    typedef Vector3 (__cdecl* KeyValues3_GetMemberVector_t)(void*, void*, void*);
    constexpr unsigned int KeyValues3_GetMemberVector_RVA = 0x001E8CF0;

    // engine2.dll+0x0059E260  (size 0x105)
    // managed: void (IntPtr)
    // called from: KeyValues3.SetToEmptyArray()
    typedef void (__cdecl* KeyValues3_SetToEmptyArray_t)(void*);
    constexpr unsigned int KeyValues3_SetToEmptyArray_RVA = 0x0059E260;

    // engine2.dll+0x00599850  (size 0x0)
    // managed: int (IntPtr)
    // called from: KeyValues3.GetArrayLength()
    typedef int (__cdecl* KeyValues3_GetArrayLength_t)(void*);
    constexpr unsigned int KeyValues3_GetArrayLength_RVA = 0x00599850;

    // engine2.dll+0x00597CF0  (size 0xE)
    // managed: IntPtr (IntPtr)
    // called from: KeyValues3.ArrayAddToTail()
    typedef void* (__cdecl* KeyValues3_ArrayAddToTail_t)(void*);
    constexpr unsigned int KeyValues3_ArrayAddToTail_RVA = 0x00597CF0;

    // engine2.dll+0x00599780  (size 0xC4)
    // managed: IntPtr (IntPtr, int)
    // called from: KeyValues3.GetArrayElement(i)
    typedef void* (__cdecl* KeyValues3_GetArrayElement_t)(void*, int);
    constexpr unsigned int KeyValues3_GetArrayElement_RVA = 0x00599780;

    // engine2.dll+0x001E8E00  (size 0x78)
    // managed: IntPtr (IntPtr, IntPtr)
    // called from: KeyValues3.FindOrCreateMember(name)
    typedef void* (__cdecl* KeyValues3_FindOrCreateMember_t)(void*, void*);
    constexpr unsigned int KeyValues3_FindOrCreateMember_RVA = 0x001E8E00;

    // engine2.dll+0x0059E370  (size 0x140)
    // managed: void (IntPtr)
    // called from: KeyValues3.SetToEmptyTable()
    typedef void (__cdecl* KeyValues3_SetToEmptyTable_t)(void*);
    constexpr unsigned int KeyValues3_SetToEmptyTable_RVA = 0x0059E370;

    // engine2.dll+0x00599CC0  (size 0x0)
    // managed: int (IntPtr)
    // called from: KeyValues3.GetMemberCount()
    typedef int (__cdecl* KeyValues3_GetMemberCount_t)(void*);
    constexpr unsigned int KeyValues3_GetMemberCount_RVA = 0x00599CC0;

    // engine2.dll+0x005998D0  (size 0x0)
    // managed: IntPtr (IntPtr, int)
    // called from: KeyValues3.GetMember(idx)
    typedef void* (__cdecl* KeyValues3_GetMember_t)(void*, int);
    constexpr unsigned int KeyValues3_GetMember_RVA = 0x005998D0;

    // engine2.dll+0x00599F80  (size 0x0)
    // managed: IntPtr (IntPtr, int)
    // called from: KeyValues3.GetMemberName(idx)
    typedef void* (__cdecl* KeyValues3_GetMemberName_t)(void*, int);
    constexpr unsigned int KeyValues3_GetMemberName_RVA = 0x00599F80;

    // engine2.dll+0x001E8F00  (size 0x85)
    // managed: IntPtr (IntPtr)
    // called from: KeyValues3.Save()
    typedef void* (__cdecl* KeyValues3_Save_t)(void*);
    constexpr unsigned int KeyValues3_Save_RVA = 0x001E8F00;

    // engine2.dll+0x00D877C0  (size 0x67D)
    // managed: void (IntPtr, IntPtr, long)  [SuppressGCTransition]
    // called from: NativeLowLevel.Copy(dest, src, count)
    typedef void (__cdecl* NativeLowLevel_Copy_t)(void*, void*, __int64);
    constexpr unsigned int NativeLowLevel_Copy_RVA = 0x00D877C0;

    // engine2.dll+0x001EA800  (size 0x16)
    // managed: ulong (IntPtr, int, uint)  [SuppressGCTransition]
    // called from: NativeLowLevel.MurmurHash64(key, len, seed)
    typedef unsigned __int64 (__cdecl* NativeLowLevel_MurmurHash64_t)(void*, int, unsigned int);
    constexpr unsigned int NativeLowLevel_MurmurHash64_RVA = 0x001EA800;

    // engine2.dll+0x001EA870  (size 0x7E)
    // managed: Result (Request*)
    // called from: PhysicsTrace.Trace(request)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Result (__cdecl* PhysicsTrace_Trace_t)(void*);
    constexpr unsigned int PhysicsTrace_Trace_RVA = 0x001EA870;

    // engine2.dll+0x001EA8F0  (size 0x77)
    // managed: void (Request*, IntPtr)
    // called from: PhysicsTrace.TraceAll(request, results)
    typedef void (__cdecl* PhysicsTrace_TraceAll_t)(void*, void*);
    constexpr unsigned int PhysicsTrace_TraceAll_RVA = 0x001EA8F0;

    // engine2.dll+0x001EA970  (size 0xE6)
    // managed: Result (Request*, Capsule*, Transform*)
    // called from: PhysicsTrace.TraceAgainstCapsule(request, capsule, tx)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Result (__cdecl* PhysicsTrace_TraceAgainstCapsule_t)(void*, void*, void*);
    constexpr unsigned int PhysicsTrace_TraceAgainstCapsule_RVA = 0x001EA970;

    // engine2.dll+0x001EAA60  (size 0xE6)
    // managed: Result (Request*, BBox*, Transform*)
    // called from: PhysicsTrace.TraceAgainstBBox(request, box, tx)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Result (__cdecl* PhysicsTrace_TraceAgainstBBox_t)(void*, void*, void*);
    constexpr unsigned int PhysicsTrace_TraceAgainstBBox_RVA = 0x001EAA60;

    // engine2.dll+0x001EAB50  (size 0x15D)
    // managed: Result (Request*, Sandbox.Sphere*, Transform*)
    // called from: PhysicsTrace.TraceAgainstSphere(request, sphere, tx)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Result (__cdecl* PhysicsTrace_TraceAgainstSphere_t)(void*, void*, void*);
    constexpr unsigned int PhysicsTrace_TraceAgainstSphere_RVA = 0x001EAB50;

    // engine2.dll+0x001C26D0  (size 0x1938)
    // managed: void (IntPtr, IntPtr, IntPtr)
    // called from: RnCapsuleDesc_t.GetOutline(vertices, indices)
    typedef void (__cdecl* RnCapsuleDesc_t_GetOutline_t)(void*, void*, void*);
    constexpr unsigned int RnCapsuleDesc_t_GetOutline_RVA = 0x001C26D0;

    // engine2.dll+0x001E7590  (size 0x0)
    // managed: Capsule (IntPtr)  [SuppressGCTransition]
    // called from: RnCapsuleDesc_t.get_m_Capsule()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Capsule (__cdecl* Get__RnCapsuleDesc_t_m_Capsule_t)(void*);
    constexpr unsigned int Get__RnCapsuleDesc_t_m_Capsule_RVA = 0x001E7590;

    // engine2.dll+0x001EB790  (size 0x0)
    // managed: void (IntPtr, Capsule*)  [SuppressGCTransition]
    // called from: RnCapsuleDesc_t.set_m_Capsule(value)
    typedef void (__cdecl* Set__RnCapsuleDesc_t_m_Capsule_t)(void*, void*);
    constexpr unsigned int Set__RnCapsuleDesc_t_m_Capsule_RVA = 0x001EB790;

    // engine2.dll+0x001AE050  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: RnCapsuleDesc_t.get_m_nCollisionAttributeIndex()
    typedef unsigned int (__cdecl* Get__RnCapsuleDesc_t_m_nCollisionAttributeIndex_t)(void*);
    constexpr unsigned int Get__RnCapsuleDesc_t_m_nCollisionAttributeIndex_RVA = 0x001AE050;

    // engine2.dll+0x001D8CA0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: RnCapsuleDesc_t.set_m_nCollisionAttributeIndex(value)
    typedef void (__cdecl* Set__RnCapsuleDesc_t_m_nCollisionAttributeIndex_t)(void*, unsigned int);
    constexpr unsigned int Set__RnCapsuleDesc_t_m_nCollisionAttributeIndex_RVA = 0x001D8CA0;

    // engine2.dll+0x001D8CB0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: RnCapsuleDesc_t.get_m_nSurfacePropertyIndex()
    typedef unsigned int (__cdecl* Get__RnCapsuleDesc_t_m_nSurfacePropertyIndex_t)(void*);
    constexpr unsigned int Get__RnCapsuleDesc_t_m_nSurfacePropertyIndex_RVA = 0x001D8CB0;

    // engine2.dll+0x001D8CC0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: RnCapsuleDesc_t.set_m_nSurfacePropertyIndex(value)
    typedef void (__cdecl* Set__RnCapsuleDesc_t_m_nSurfacePropertyIndex_t)(void*, unsigned int);
    constexpr unsigned int Set__RnCapsuleDesc_t_m_nSurfacePropertyIndex_RVA = 0x001D8CC0;

    // engine2.dll+0x001D8EB0  (size 0x12)
    // managed: int (IntPtr)
    // called from: RnHull_t.GetVertexCount()
    typedef int (__cdecl* RnHull_t_GetVertexCount_t)(void*);
    constexpr unsigned int RnHull_t_GetVertexCount_RVA = 0x001D8EB0;

    // engine2.dll+0x001EB7C0  (size 0x12)
    // managed: int (IntPtr)
    // called from: RnHull_t.GetEdgeCount()
    typedef int (__cdecl* RnHull_t_GetEdgeCount_t)(void*);
    constexpr unsigned int RnHull_t_GetEdgeCount_RVA = 0x001EB7C0;

    // engine2.dll+0x001EB7E0  (size 0x17)
    // managed: float (IntPtr)
    // called from: RnHull_t.GetVolume()
    typedef float (__cdecl* RnHull_t_GetVolume_t)(void*);
    constexpr unsigned int RnHull_t_GetVolume_RVA = 0x001EB7E0;

    // engine2.dll+0x001EB800  (size 0x2C)
    // managed: Vector3 (IntPtr)
    // called from: RnHull_t.GetMassCenter()
    typedef Vector3 (__cdecl* RnHull_t_GetMassCenter_t)(void*);
    constexpr unsigned int RnHull_t_GetMassCenter_RVA = 0x001EB800;

    // engine2.dll+0x001CF470  (size 0x20)
    // managed: Vector3 (IntPtr)
    // called from: RnHull_t.GetCentroid()
    typedef Vector3 (__cdecl* RnHull_t_GetCentroid_t)(void*);
    constexpr unsigned int RnHull_t_GetCentroid_RVA = 0x001CF470;

    // engine2.dll+0x001EB830  (size 0x1F2)
    // managed: float (IntPtr)
    // called from: RnHull_t.GetSurfaceArea()
    typedef float (__cdecl* RnHull_t_GetSurfaceArea_t)(void*);
    constexpr unsigned int RnHull_t_GetSurfaceArea_RVA = 0x001EB830;

    // engine2.dll+0x001EBA30  (size 0x2C)
    // managed: int (IntPtr)
    // called from: RnHull_t.GetMemory()
    typedef int (__cdecl* RnHull_t_GetMemory_t)(void*);
    constexpr unsigned int RnHull_t_GetMemory_RVA = 0x001EBA30;

    // engine2.dll+0x001C4010  (size 0xA8)
    // managed: BBox (IntPtr)
    // called from: RnHull_t.GetBbox()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* RnHull_t_GetBbox_t)(void*);
    constexpr unsigned int RnHull_t_GetBbox_RVA = 0x001C4010;

    // engine2.dll+0x001EBA90  (size 0x2F)
    // managed: Vector3 (IntPtr, int)
    // called from: RnHull_t.GetVertex(nVertex)
    typedef Vector3 (__cdecl* RnHull_t_GetVertex_t)(void*, int);
    constexpr unsigned int RnHull_t_GetVertex_RVA = 0x001EBA90;

    // engine2.dll+0x001EBAC0  (size 0x70)
    // managed: void (IntPtr, int, ref Vector3, ref Vector3)
    // called from: RnHull_t.GetEdgeVertex(edge, a, b)
    typedef void (__cdecl* RnHull_t_GetEdgeVertex_t)(void*, int, void*, void*);
    constexpr unsigned int RnHull_t_GetEdgeVertex_RVA = 0x001EBAC0;

    // engine2.dll+0x001E7780  (size 0x13)
    // managed: IntPtr (IntPtr)
    // called from: RnHullDesc_t.GetHull()
    typedef void* (__cdecl* RnHullDesc_t_GetHull_t)(void*);
    constexpr unsigned int RnHullDesc_t_GetHull_RVA = 0x001E7780;

    // engine2.dll+0x001AE050  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: RnHullDesc_t.get_m_nCollisionAttributeIndex()
    typedef unsigned int (__cdecl* Get__RnHullDesc_t_m_nCollisionAttributeIndex_t)(void*);
    constexpr unsigned int Get__RnHullDesc_t_m_nCollisionAttributeIndex_RVA = 0x001AE050;

    // engine2.dll+0x001D8CA0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: RnHullDesc_t.set_m_nCollisionAttributeIndex(value)
    typedef void (__cdecl* Set__RnHullDesc_t_m_nCollisionAttributeIndex_t)(void*, unsigned int);
    constexpr unsigned int Set__RnHullDesc_t_m_nCollisionAttributeIndex_RVA = 0x001D8CA0;

    // engine2.dll+0x001D8CB0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: RnHullDesc_t.get_m_nSurfacePropertyIndex()
    typedef unsigned int (__cdecl* Get__RnHullDesc_t_m_nSurfacePropertyIndex_t)(void*);
    constexpr unsigned int Get__RnHullDesc_t_m_nSurfacePropertyIndex_RVA = 0x001D8CB0;

    // engine2.dll+0x001D8CC0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: RnHullDesc_t.set_m_nSurfacePropertyIndex(value)
    typedef void (__cdecl* Set__RnHullDesc_t_m_nSurfacePropertyIndex_t)(void*, unsigned int);
    constexpr unsigned int Set__RnHullDesc_t_m_nSurfacePropertyIndex_RVA = 0x001D8CC0;

    // engine2.dll+0x001EBB30  (size 0x12)
    // managed: int (IntPtr)
    // called from: RnMesh_t.GetTriangleCount()
    typedef int (__cdecl* RnMesh_t_GetTriangleCount_t)(void*);
    constexpr unsigned int RnMesh_t_GetTriangleCount_RVA = 0x001EBB30;

    // engine2.dll+0x001EBB50  (size 0x12)
    // managed: int (IntPtr)
    // called from: RnMesh_t.GetVertexCount()
    typedef int (__cdecl* RnMesh_t_GetVertexCount_t)(void*);
    constexpr unsigned int RnMesh_t_GetVertexCount_RVA = 0x001EBB50;

    // engine2.dll+0x001EBB70  (size 0x2F)
    // managed: Vector3 (IntPtr, int)
    // called from: RnMesh_t.GetVertex(index)
    typedef Vector3 (__cdecl* RnMesh_t_GetVertex_t)(void*, int);
    constexpr unsigned int RnMesh_t_GetVertex_RVA = 0x001EBB70;

    // engine2.dll+0x001EBBA0  (size 0x5B)
    // managed: int (IntPtr)
    // called from: RnMesh_t.GetHeight()
    typedef int (__cdecl* RnMesh_t_GetHeight_t)(void*);
    constexpr unsigned int RnMesh_t_GetHeight_RVA = 0x001EBBA0;

    // engine2.dll+0x001EBC00  (size 0x27)
    // managed: int (IntPtr)
    // called from: RnMesh_t.GetMemory()
    typedef int (__cdecl* RnMesh_t_GetMemory_t)(void*);
    constexpr unsigned int RnMesh_t_GetMemory_RVA = 0x001EBC00;

    // engine2.dll+0x001EBC30  (size 0x34)
    // managed: BBox (IntPtr)
    // called from: RnMesh_t.GetBbox()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* RnMesh_t_GetBbox_t)(void*);
    constexpr unsigned int RnMesh_t_GetBbox_RVA = 0x001EBC30;

    // engine2.dll+0x001EBC70  (size 0x12)
    // managed: int (IntPtr)
    // called from: RnMesh_t.GetMaterialCount()
    typedef int (__cdecl* RnMesh_t_GetMaterialCount_t)(void*);
    constexpr unsigned int RnMesh_t_GetMaterialCount_RVA = 0x001EBC70;

    // engine2.dll+0x001EBC90  (size 0x33)
    // managed: void (IntPtr, int, ref int, ref int, ref int)
    // called from: RnMesh_t.GetTriangleIndices(triangle, a, b, c)
    typedef void (__cdecl* RnMesh_t_GetTriangleIndices_t)(void*, int, void*, void*, void*);
    constexpr unsigned int RnMesh_t_GetTriangleIndices_RVA = 0x001EBC90;

    // engine2.dll+0x001EBCD0  (size 0x94)
    // managed: void (IntPtr, int, ref Vector3, ref Vector3, ref Vector3)
    // called from: RnMesh_t.GetTriangle(triangle, a, b, c)
    typedef void (__cdecl* RnMesh_t_GetTriangle_t)(void*, int, void*, void*, void*);
    constexpr unsigned int RnMesh_t_GetTriangle_RVA = 0x001EBCD0;

    // engine2.dll+0x001E7780  (size 0x13)
    // managed: IntPtr (IntPtr)
    // called from: RnMeshDesc_t.GetMesh()
    typedef void* (__cdecl* RnMeshDesc_t_GetMesh_t)(void*);
    constexpr unsigned int RnMeshDesc_t_GetMesh_RVA = 0x001E7780;

    // engine2.dll+0x001AE050  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: RnMeshDesc_t.get_m_nCollisionAttributeIndex()
    typedef unsigned int (__cdecl* Get__RnMeshDesc_t_m_nCollisionAttributeIndex_t)(void*);
    constexpr unsigned int Get__RnMeshDesc_t_m_nCollisionAttributeIndex_RVA = 0x001AE050;

    // engine2.dll+0x001D8CA0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: RnMeshDesc_t.set_m_nCollisionAttributeIndex(value)
    typedef void (__cdecl* Set__RnMeshDesc_t_m_nCollisionAttributeIndex_t)(void*, unsigned int);
    constexpr unsigned int Set__RnMeshDesc_t_m_nCollisionAttributeIndex_RVA = 0x001D8CA0;

    // engine2.dll+0x001D8CB0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: RnMeshDesc_t.get_m_nSurfacePropertyIndex()
    typedef unsigned int (__cdecl* Get__RnMeshDesc_t_m_nSurfacePropertyIndex_t)(void*);
    constexpr unsigned int Get__RnMeshDesc_t_m_nSurfacePropertyIndex_RVA = 0x001D8CB0;

    // engine2.dll+0x001D8CC0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: RnMeshDesc_t.set_m_nSurfacePropertyIndex(value)
    typedef void (__cdecl* Set__RnMeshDesc_t_m_nSurfacePropertyIndex_t)(void*, unsigned int);
    constexpr unsigned int Set__RnMeshDesc_t_m_nSurfacePropertyIndex_RVA = 0x001D8CC0;

    // engine2.dll+0x001C1900  (size 0xDC1)
    // managed: void (IntPtr, IntPtr, IntPtr)
    // called from: RnSphereDesc_t.GetOutline(vertices, indices)
    typedef void (__cdecl* RnSphereDesc_t_GetOutline_t)(void*, void*, void*);
    constexpr unsigned int RnSphereDesc_t_GetOutline_RVA = 0x001C1900;

    // engine2.dll+0x001EBD90  (size 0x0)
    // managed: Sandbox.Sphere (IntPtr)  [SuppressGCTransition]
    // called from: RnSphereDesc_t.get_m_Sphere()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Sandbox.Sphere (__cdecl* Get__RnSphereDesc_t_m_Sphere_t)(void*);
    constexpr unsigned int Get__RnSphereDesc_t_m_Sphere_RVA = 0x001EBD90;

    // engine2.dll+0x001EBDA0  (size 0x0)
    // managed: void (IntPtr, Sandbox.Sphere*)  [SuppressGCTransition]
    // called from: RnSphereDesc_t.set_m_Sphere(value)
    typedef void (__cdecl* Set__RnSphereDesc_t_m_Sphere_t)(void*, void*);
    constexpr unsigned int Set__RnSphereDesc_t_m_Sphere_RVA = 0x001EBDA0;

    // engine2.dll+0x001AE050  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: RnSphereDesc_t.get_m_nCollisionAttributeIndex()
    typedef unsigned int (__cdecl* Get__RnSphereDesc_t_m_nCollisionAttributeIndex_t)(void*);
    constexpr unsigned int Get__RnSphereDesc_t_m_nCollisionAttributeIndex_RVA = 0x001AE050;

    // engine2.dll+0x001D8CA0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: RnSphereDesc_t.set_m_nCollisionAttributeIndex(value)
    typedef void (__cdecl* Set__RnSphereDesc_t_m_nCollisionAttributeIndex_t)(void*, unsigned int);
    constexpr unsigned int Set__RnSphereDesc_t_m_nCollisionAttributeIndex_RVA = 0x001D8CA0;

    // engine2.dll+0x001D8CB0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: RnSphereDesc_t.get_m_nSurfacePropertyIndex()
    typedef unsigned int (__cdecl* Get__RnSphereDesc_t_m_nSurfacePropertyIndex_t)(void*);
    constexpr unsigned int Get__RnSphereDesc_t_m_nSurfacePropertyIndex_RVA = 0x001D8CB0;

    // engine2.dll+0x001D8CC0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: RnSphereDesc_t.set_m_nSurfacePropertyIndex(value)
    typedef void (__cdecl* Set__RnSphereDesc_t_m_nSurfacePropertyIndex_t)(void*, unsigned int);
    constexpr unsigned int Set__RnSphereDesc_t_m_nSurfacePropertyIndex_RVA = 0x001D8CC0;

    // engine2.dll+0x001AE050  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nTrianglesRendered()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nTrianglesRendered_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nTrianglesRendered_RVA = 0x001AE050;

    // engine2.dll+0x001D8CA0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nTrianglesRendered(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nTrianglesRendered_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nTrianglesRendered_RVA = 0x001D8CA0;

    // engine2.dll+0x001D8CB0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nArtistTrianglesRendered()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nArtistTrianglesRendered_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nArtistTrianglesRendered_RVA = 0x001D8CB0;

    // engine2.dll+0x001D8CC0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nArtistTrianglesRendered(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nArtistTrianglesRendered_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nArtistTrianglesRendered_RVA = 0x001D8CC0;

    // engine2.dll+0x001825E0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nRenderBatchDraws()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nRenderBatchDraws_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nRenderBatchDraws_RVA = 0x001825E0;

    // engine2.dll+0x001D27B0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nRenderBatchDraws(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nRenderBatchDraws_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nRenderBatchDraws_RVA = 0x001D27B0;

    // engine2.dll+0x001D27C0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nDrawCalls()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nDrawCalls_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nDrawCalls_RVA = 0x001D27C0;

    // engine2.dll+0x001D27D0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nDrawCalls(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nDrawCalls_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nDrawCalls_RVA = 0x001D27D0;

    // engine2.dll+0x001A2770  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nDrawPrimitives()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nDrawPrimitives_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nDrawPrimitives_RVA = 0x001A2770;

    // engine2.dll+0x001D27E0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nDrawPrimitives(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nDrawPrimitives_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nDrawPrimitives_RVA = 0x001D27E0;

    // engine2.dll+0x001D27F0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nBaseSceneObjectPrimDraws()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nBaseSceneObjectPrimDraws_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nBaseSceneObjectPrimDraws_RVA = 0x001D27F0;

    // engine2.dll+0x001D2800  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nBaseSceneObjectPrimDraws(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nBaseSceneObjectPrimDraws_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nBaseSceneObjectPrimDraws_RVA = 0x001D2800;

    // engine2.dll+0x001CB750  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nAnimatableObjectPrimDraws()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nAnimatableObjectPrimDraws_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nAnimatableObjectPrimDraws_RVA = 0x001CB750;

    // engine2.dll+0x001CB760  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nAnimatableObjectPrimDraws(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nAnimatableObjectPrimDraws_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nAnimatableObjectPrimDraws_RVA = 0x001CB760;

    // engine2.dll+0x001AD970  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nAggregateSceneObjectPrimDraws()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nAggregateSceneObjectPrimDraws_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nAggregateSceneObjectPrimDraws_RVA = 0x001AD970;

    // engine2.dll+0x001EBDC0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nAggregateSceneObjectPrimDraws(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nAggregateSceneObjectPrimDraws_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nAggregateSceneObjectPrimDraws_RVA = 0x001EBDC0;

    // engine2.dll+0x001AD980  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nAggregateSceneObjectsFullyCulled()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nAggregateSceneObjectsFullyCulled_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nAggregateSceneObjectsFullyCulled_RVA = 0x001AD980;

    // engine2.dll+0x001EBDD0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nAggregateSceneObjectsFullyCulled(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nAggregateSceneObjectsFullyCulled_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nAggregateSceneObjectsFullyCulled_RVA = 0x001EBDD0;

    // engine2.dll+0x001EBDE0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nAggregateSceneObjectDrawCalls()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nAggregateSceneObjectDrawCalls_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nAggregateSceneObjectDrawCalls_RVA = 0x001EBDE0;

    // engine2.dll+0x001EBDF0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nAggregateSceneObjectDrawCalls(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nAggregateSceneObjectDrawCalls_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nAggregateSceneObjectDrawCalls_RVA = 0x001EBDF0;

    // engine2.dll+0x001EBE00  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumMaterialCompute()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumMaterialCompute_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumMaterialCompute_RVA = 0x001EBE00;

    // engine2.dll+0x001EBE10  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumMaterialCompute(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumMaterialCompute_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumMaterialCompute_RVA = 0x001EBE10;

    // engine2.dll+0x001EBE20  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumMaterialSet()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumMaterialSet_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumMaterialSet_RVA = 0x001EBE20;

    // engine2.dll+0x001EBE30  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumMaterialSet(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumMaterialSet_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumMaterialSet_RVA = 0x001EBE30;

    // engine2.dll+0x001EBE40  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumSimilarMaterialSet()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumSimilarMaterialSet_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumSimilarMaterialSet_RVA = 0x001EBE40;

    // engine2.dll+0x001EBE50  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumSimilarMaterialSet(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumSimilarMaterialSet_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumSimilarMaterialSet_RVA = 0x001EBE50;

    // engine2.dll+0x001EBE60  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumTextureOnlyMaterialSet()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumTextureOnlyMaterialSet_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumTextureOnlyMaterialSet_RVA = 0x001EBE60;

    // engine2.dll+0x001EBE70  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumTextureOnlyMaterialSet(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumTextureOnlyMaterialSet_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumTextureOnlyMaterialSet_RVA = 0x001EBE70;

    // engine2.dll+0x001EBE80  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumVfxEval()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumVfxEval_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumVfxEval_RVA = 0x001EBE80;

    // engine2.dll+0x001EBE90  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumVfxEval(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumVfxEval_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumVfxEval_RVA = 0x001EBE90;

    // engine2.dll+0x001D2810  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumVfxRule()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumVfxRule_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumVfxRule_RVA = 0x001D2810;

    // engine2.dll+0x001D2820  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumVfxRule(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumVfxRule_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumVfxRule_RVA = 0x001D2820;

    // engine2.dll+0x001E75D0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumConstantBufferUpdates()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumConstantBufferUpdates_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumConstantBufferUpdates_RVA = 0x001E75D0;

    // engine2.dll+0x001E75E0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumConstantBufferUpdates(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumConstantBufferUpdates_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumConstantBufferUpdates_RVA = 0x001E75E0;

    // engine2.dll+0x001EBEA0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumConstantBufferBytes()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumConstantBufferBytes_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumConstantBufferBytes_RVA = 0x001EBEA0;

    // engine2.dll+0x001EBEB0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumConstantBufferBytes(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumConstantBufferBytes_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumConstantBufferBytes_RVA = 0x001EBEB0;

    // engine2.dll+0x001EBEC0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nMaterialChangesNonShadow()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nMaterialChangesNonShadow_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nMaterialChangesNonShadow_RVA = 0x001EBEC0;

    // engine2.dll+0x001EBED0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nMaterialChangesNonShadow(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nMaterialChangesNonShadow_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nMaterialChangesNonShadow_RVA = 0x001EBED0;

    // engine2.dll+0x001EBEE0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nMaterialChangesNonShadowInitial()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nMaterialChangesNonShadowInitial_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nMaterialChangesNonShadowInitial_RVA = 0x001EBEE0;

    // engine2.dll+0x001EBEF0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nMaterialChangesNonShadowInitial(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nMaterialChangesNonShadowInitial_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nMaterialChangesNonShadowInitial_RVA = 0x001EBEF0;

    // engine2.dll+0x001EBF00  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nMaterialChangesShadow()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nMaterialChangesShadow_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nMaterialChangesShadow_RVA = 0x001EBF00;

    // engine2.dll+0x001EBF10  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nMaterialChangesShadow(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nMaterialChangesShadow_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nMaterialChangesShadow_RVA = 0x001EBF10;

    // engine2.dll+0x001CF830  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nMaterialChangesShadowInitial()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nMaterialChangesShadowInitial_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nMaterialChangesShadowInitial_RVA = 0x001CF830;

    // engine2.dll+0x001CF840  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nMaterialChangesShadowInitial(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nMaterialChangesShadowInitial_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nMaterialChangesShadowInitial_RVA = 0x001CF840;

    // engine2.dll+0x001EBF20  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nMaterialChangesShadowAlphaTested()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nMaterialChangesShadowAlphaTested_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nMaterialChangesShadowAlphaTested_RVA = 0x001EBF20;

    // engine2.dll+0x001CF860  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nMaterialChangesShadowAlphaTested(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nMaterialChangesShadowAlphaTested_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nMaterialChangesShadowAlphaTested_RVA = 0x001CF860;

    // engine2.dll+0x001EBF30  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nCopyMaterialChangesNonShadow()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nCopyMaterialChangesNonShadow_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nCopyMaterialChangesNonShadow_RVA = 0x001EBF30;

    // engine2.dll+0x001EBF40  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nCopyMaterialChangesNonShadow(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nCopyMaterialChangesNonShadow_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nCopyMaterialChangesNonShadow_RVA = 0x001EBF40;

    // engine2.dll+0x001EBF50  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nMaxTransformRow()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nMaxTransformRow_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nMaxTransformRow_RVA = 0x001EBF50;

    // engine2.dll+0x001EBF60  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nMaxTransformRow(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nMaxTransformRow_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nMaxTransformRow_RVA = 0x001EBF60;

    // engine2.dll+0x001EBF70  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumRowsUsed()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumRowsUsed_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumRowsUsed_RVA = 0x001EBF70;

    // engine2.dll+0x001EBF80  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumRowsUsed(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumRowsUsed_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumRowsUsed_RVA = 0x001EBF80;

    // engine2.dll+0x001EBF90  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumObjectsTested()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumObjectsTested_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumObjectsTested_RVA = 0x001EBF90;

    // engine2.dll+0x001EBFA0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumObjectsTested(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumObjectsTested_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumObjectsTested_RVA = 0x001EBFA0;

    // engine2.dll+0x001EBFB0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumObjectsPreCullCheck()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumObjectsPreCullCheck_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumObjectsPreCullCheck_RVA = 0x001EBFB0;

    // engine2.dll+0x001EBFC0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumObjectsPreCullCheck(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumObjectsPreCullCheck_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumObjectsPreCullCheck_RVA = 0x001EBFC0;

    // engine2.dll+0x001EBFD0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumObjectsPassingCullCheck()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumObjectsPassingCullCheck_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumObjectsPassingCullCheck_RVA = 0x001EBFD0;

    // engine2.dll+0x001EBFE0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumObjectsPassingCullCheck(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumObjectsPassingCullCheck_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumObjectsPassingCullCheck_RVA = 0x001EBFE0;

    // engine2.dll+0x001EBFF0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumVerticesReferenced()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumVerticesReferenced_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumVerticesReferenced_RVA = 0x001EBFF0;

    // engine2.dll+0x001EC000  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumVerticesReferenced(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumVerticesReferenced_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumVerticesReferenced_RVA = 0x001EC000;

    // engine2.dll+0x001EC010  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumPrimaryContexts()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumPrimaryContexts_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumPrimaryContexts_RVA = 0x001EC010;

    // engine2.dll+0x001EC020  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumPrimaryContexts(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumPrimaryContexts_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumPrimaryContexts_RVA = 0x001EC020;

    // engine2.dll+0x001EC030  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumSecondaryContexts()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumSecondaryContexts_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumSecondaryContexts_RVA = 0x001EC030;

    // engine2.dll+0x001EC040  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumSecondaryContexts(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumSecondaryContexts_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumSecondaryContexts_RVA = 0x001EC040;

    // engine2.dll+0x001EC050  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumDisplayListsSubmitted()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumDisplayListsSubmitted_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumDisplayListsSubmitted_RVA = 0x001EC050;

    // engine2.dll+0x001EC060  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumDisplayListsSubmitted(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumDisplayListsSubmitted_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumDisplayListsSubmitted_RVA = 0x001EC060;

    // engine2.dll+0x001EC070  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumViewsRendered()
    typedef int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumViewsRendered_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumViewsRendered_RVA = 0x001EC070;

    // engine2.dll+0x001EC080  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumViewsRendered(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumViewsRendered_t)(void*, int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumViewsRendered_RVA = 0x001EC080;

    // engine2.dll+0x001EC090  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumResolves()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumResolves_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumResolves_RVA = 0x001EC090;

    // engine2.dll+0x001CB9A0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumResolves(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumResolves_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumResolves_RVA = 0x001CB9A0;

    // engine2.dll+0x001EC0A0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumCullBoxes()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumCullBoxes_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumCullBoxes_RVA = 0x001EC0A0;

    // engine2.dll+0x001EC0B0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumCullBoxes(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumCullBoxes_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumCullBoxes_RVA = 0x001EC0B0;

    // engine2.dll+0x001EC0C0  (size 0x0)
    // managed: ulong (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nCullingBoxCycleCount()
    typedef unsigned __int64 (__cdecl* Get__ScnSystmPrFrmStt_m_nCullingBoxCycleCount_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nCullingBoxCycleCount_RVA = 0x001EC0C0;

    // engine2.dll+0x001EC0D0  (size 0x0)
    // managed: void (IntPtr, ulong)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nCullingBoxCycleCount(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nCullingBoxCycleCount_t)(void*, unsigned __int64);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nCullingBoxCycleCount_RVA = 0x001EC0D0;

    // engine2.dll+0x001EC0E0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumObjectsTestedAgainstCullingBoxes()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumObjectsTestedAgainstCullingBoxes_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumObjectsTestedAgainstCullingBoxes_RVA = 0x001EC0E0;

    // engine2.dll+0x001EC0F0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumObjectsTestedAgainstCullingBoxes(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumObjectsTestedAgainstCullingBoxes_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumObjectsTestedAgainstCullingBoxes_RVA = 0x001EC0F0;

    // engine2.dll+0x001EC100  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumObjectsRejectedByBoundsIndex()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumObjectsRejectedByBoundsIndex_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumObjectsRejectedByBoundsIndex_RVA = 0x001EC100;

    // engine2.dll+0x001EC110  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumObjectsRejectedByBoundsIndex(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumObjectsRejectedByBoundsIndex_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumObjectsRejectedByBoundsIndex_RVA = 0x001EC110;

    // engine2.dll+0x001EC120  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumObjectsRejectedByCullBoxes()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumObjectsRejectedByCullBoxes_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumObjectsRejectedByCullBoxes_RVA = 0x001EC120;

    // engine2.dll+0x001EC130  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumObjectsRejectedByCullBoxes(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumObjectsRejectedByCullBoxes_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumObjectsRejectedByCullBoxes_RVA = 0x001EC130;

    // engine2.dll+0x001EC140  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumObjectsRejectedByVis()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumObjectsRejectedByVis_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumObjectsRejectedByVis_RVA = 0x001EC140;

    // engine2.dll+0x001EC150  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumObjectsRejectedByVis(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumObjectsRejectedByVis_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumObjectsRejectedByVis_RVA = 0x001EC150;

    // engine2.dll+0x001EC160  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumObjectsRejectedByBackfaceCulling()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumObjectsRejectedByBackfaceCulling_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumObjectsRejectedByBackfaceCulling_RVA = 0x001EC160;

    // engine2.dll+0x001EC170  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumObjectsRejectedByBackfaceCulling(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumObjectsRejectedByBackfaceCulling_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumObjectsRejectedByBackfaceCulling_RVA = 0x001EC170;

    // engine2.dll+0x001EC180  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumObjectsRejectedByScreenSizeCulling()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumObjectsRejectedByScreenSizeCulling_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumObjectsRejectedByScreenSizeCulling_RVA = 0x001EC180;

    // engine2.dll+0x001EC190  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumObjectsRejectedByScreenSizeCulling(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumObjectsRejectedByScreenSizeCulling_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumObjectsRejectedByScreenSizeCulling_RVA = 0x001EC190;

    // engine2.dll+0x001EC1A0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumObjectsRejectedByFading()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumObjectsRejectedByFading_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumObjectsRejectedByFading_RVA = 0x001EC1A0;

    // engine2.dll+0x001EC1B0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumObjectsRejectedByFading(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumObjectsRejectedByFading_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumObjectsRejectedByFading_RVA = 0x001EC1B0;

    // engine2.dll+0x001EC1C0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumFadingObjects()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumFadingObjects_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumFadingObjects_RVA = 0x001EC1C0;

    // engine2.dll+0x001EC1D0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumFadingObjects(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumFadingObjects_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumFadingObjects_RVA = 0x001EC1D0;

    // engine2.dll+0x001EC1E0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumUniqueMaterialsSeen()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumUniqueMaterialsSeen_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumUniqueMaterialsSeen_RVA = 0x001EC1E0;

    // engine2.dll+0x001EC1F0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumUniqueMaterialsSeen(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumUniqueMaterialsSeen_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumUniqueMaterialsSeen_RVA = 0x001EC1F0;

    // engine2.dll+0x001EC200  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumUnshadowedLightsInView()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumUnshadowedLightsInView_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumUnshadowedLightsInView_RVA = 0x001EC200;

    // engine2.dll+0x001EC210  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumUnshadowedLightsInView(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumUnshadowedLightsInView_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumUnshadowedLightsInView_RVA = 0x001EC210;

    // engine2.dll+0x001EC220  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumShadowedLightsInView()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumShadowedLightsInView_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumShadowedLightsInView_RVA = 0x001EC220;

    // engine2.dll+0x001EC230  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumShadowedLightsInView(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumShadowedLightsInView_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumShadowedLightsInView_RVA = 0x001EC230;

    // engine2.dll+0x001EC240  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumShadowMaps()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumShadowMaps_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumShadowMaps_RVA = 0x001EC240;

    // engine2.dll+0x001EC250  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumShadowMaps(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumShadowMaps_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumShadowMaps_RVA = 0x001EC250;

    // engine2.dll+0x001EC260  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nNumRenderTargetBinds()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nNumRenderTargetBinds_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nNumRenderTargetBinds_RVA = 0x001EC260;

    // engine2.dll+0x001EC270  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nNumRenderTargetBinds(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nNumRenderTargetBinds_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nNumRenderTargetBinds_RVA = 0x001EC270;

    // engine2.dll+0x001EC280  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.get_m_nPushConstantSets()
    typedef unsigned int (__cdecl* Get__ScnSystmPrFrmStt_m_nPushConstantSets_t)(void*);
    constexpr unsigned int Get__ScnSystmPrFrmStt_m_nPushConstantSets_RVA = 0x001EC280;

    // engine2.dll+0x001EC290  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SceneSystemPerFrameStats_t.set_m_nPushConstantSets(value)
    typedef void (__cdecl* Set__ScnSystmPrFrmStt_m_nPushConstantSets_t)(void*, unsigned int);
    constexpr unsigned int Set__ScnSystmPrFrmStt_m_nPushConstantSets_RVA = 0x001EC290;

    // engine2.dll+0x001EC2A0  (size 0x71)
    // managed: IntPtr (IntPtr)
    // called from: ShaderTools.GetShaderSource(pShaderFile)
    typedef void* (__cdecl* ShaderTools_GetShaderSource_t)(void*);
    constexpr unsigned int ShaderTools_GetShaderSource_RVA = 0x001EC2A0;

    // engine2.dll+0x001EC320  (size 0xA2)
    // managed: IntPtr (IntPtr, long, int)
    // called from: ShaderTools.MaskShaderSource(sourcecode, program, bIsForCrc)
    typedef void* (__cdecl* ShaderTools_MaskShaderSource_t)(void*, __int64, int);
    constexpr unsigned int ShaderTools_MaskShaderSource_RVA = 0x001EC320;

    // engine2.dll+0x001EC3D0  (size 0x12)
    // managed: int (IntPtr)
    // called from: SheetSequence_t.FrameCount()
    typedef int (__cdecl* SheetSequence_t_FrameCount_t)(void*);
    constexpr unsigned int SheetSequence_t_FrameCount_RVA = 0x001EC3D0;

    // engine2.dll+0x001AE050  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: SheetSequence_t.get_m_nId()
    typedef unsigned int (__cdecl* Get__SheetSequence_t_m_nId_t)(void*);
    constexpr unsigned int Get__SheetSequence_t_m_nId_RVA = 0x001AE050;

    // engine2.dll+0x001D8CA0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: SheetSequence_t.set_m_nId(value)
    typedef void (__cdecl* Set__SheetSequence_t_m_nId_t)(void*, unsigned int);
    constexpr unsigned int Set__SheetSequence_t_m_nId_RVA = 0x001D8CA0;

    // engine2.dll+0x001EC3F0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: SheetSequence_t.get_m_bClamp()
    typedef int (__cdecl* Get__SheetSequence_t_m_bClamp_t)(void*);
    constexpr unsigned int Get__SheetSequence_t_m_bClamp_RVA = 0x001EC3F0;

    // engine2.dll+0x001EC400  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: SheetSequence_t.set_m_bClamp(value)
    typedef void (__cdecl* Set__SheetSequence_t_m_bClamp_t)(void*, int);
    constexpr unsigned int Set__SheetSequence_t_m_bClamp_RVA = 0x001EC400;

    // engine2.dll+0x001EC410  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: SheetSequence_t.get_m_bAlphaCrop()
    typedef int (__cdecl* Get__SheetSequence_t_m_bAlphaCrop_t)(void*);
    constexpr unsigned int Get__SheetSequence_t_m_bAlphaCrop_RVA = 0x001EC410;

    // engine2.dll+0x001EC420  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: SheetSequence_t.set_m_bAlphaCrop(value)
    typedef void (__cdecl* Set__SheetSequence_t_m_bAlphaCrop_t)(void*, int);
    constexpr unsigned int Set__SheetSequence_t_m_bAlphaCrop_RVA = 0x001EC420;

    // engine2.dll+0x001EC430  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: SheetSequence_t.get_m_bNoColor()
    typedef int (__cdecl* Get__SheetSequence_t_m_bNoColor_t)(void*);
    constexpr unsigned int Get__SheetSequence_t_m_bNoColor_RVA = 0x001EC430;

    // engine2.dll+0x001EC440  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: SheetSequence_t.set_m_bNoColor(value)
    typedef void (__cdecl* Set__SheetSequence_t_m_bNoColor_t)(void*, int);
    constexpr unsigned int Set__SheetSequence_t_m_bNoColor_RVA = 0x001EC440;

    // engine2.dll+0x001EC450  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: SheetSequence_t.get_m_bNoAlpha()
    typedef int (__cdecl* Get__SheetSequence_t_m_bNoAlpha_t)(void*);
    constexpr unsigned int Get__SheetSequence_t_m_bNoAlpha_RVA = 0x001EC450;

    // engine2.dll+0x001EC460  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: SheetSequence_t.set_m_bNoAlpha(value)
    typedef void (__cdecl* Set__SheetSequence_t_m_bNoAlpha_t)(void*, int);
    constexpr unsigned int Set__SheetSequence_t_m_bNoAlpha_RVA = 0x001EC460;

    // engine2.dll+0x001EC470  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: SheetSequence_t.get_m_flTotalTime()
    typedef float (__cdecl* Get__SheetSequence_t_m_flTotalTime_t)(void*);
    constexpr unsigned int Get__SheetSequence_t_m_flTotalTime_RVA = 0x001EC470;

    // engine2.dll+0x001EC480  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: SheetSequence_t.set_m_flTotalTime(value)
    typedef void (__cdecl* Set__SheetSequence_t_m_flTotalTime_t)(void*, float);
    constexpr unsigned int Set__SheetSequence_t_m_flTotalTime_RVA = 0x001EC480;

    // engine2.dll+0x001D2AD0  (size 0x12)
    // managed: int (IntPtr)
    // called from: SheetSequenceFrame_t.ImageCount()
    typedef int (__cdecl* ShtSqncFrm_t_ImageCount_t)(void*);
    constexpr unsigned int ShtSqncFrm_t_ImageCount_RVA = 0x001D2AD0;

    // engine2.dll+0x001EC490  (size 0xDC)
    // managed: SheetFrameImage_t (IntPtr, int)
    // called from: SheetSequenceFrame_t.GetImage(i)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef SheetFrameImage_t (__cdecl* ShtSqncFrm_t_GetImage_t)(void*, int);
    constexpr unsigned int ShtSqncFrm_t_GetImage_RVA = 0x001EC490;

    // engine2.dll+0x001D2110  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: SheetSequenceFrame_t.get_m_flDisplayTime()
    typedef float (__cdecl* Get__ShtSqncFrm_t_m_flDisplayTime_t)(void*);
    constexpr unsigned int Get__ShtSqncFrm_t_m_flDisplayTime_RVA = 0x001D2110;

    // engine2.dll+0x001D2120  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: SheetSequenceFrame_t.set_m_flDisplayTime(value)
    typedef void (__cdecl* Set__ShtSqncFrm_t_m_flDisplayTime_t)(void*, float);
    constexpr unsigned int Set__ShtSqncFrm_t_m_flDisplayTime_RVA = 0x001D2120;

    // engine2.dll+0x001ED7E0  (size 0x29)
    // managed: void (IntPtr)
    // called from: VfxCompiledShaderInfo_t.Delete()
    typedef void (__cdecl* VfxCmpldShdrnf_t_Delete_t)(void*);
    constexpr unsigned int VfxCmpldShdrnf_t_Delete_RVA = 0x001ED7E0;

    // engine2.dll+0x001ED810  (size 0x7C)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: VfxCompiledShaderInfo_t.get_compilerOutput()
    typedef void* (__cdecl* Get__VfxCmpldShdrnf_t_compilerOutput_t)(void*);
    constexpr unsigned int Get__VfxCmpldShdrnf_t_compilerOutput_RVA = 0x001ED810;

    // engine2.dll+0x001ED890  (size 0x0)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: VfxCompiledShaderInfo_t.set_compilerOutput(value)
    typedef void (__cdecl* Set__VfxCmpldShdrnf_t_compilerOutput_t)(void*, void*);
    constexpr unsigned int Set__VfxCmpldShdrnf_t_compilerOutput_RVA = 0x001ED890;

    // engine2.dll+0x001ED8A0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: VfxCompiledShaderInfo_t.get_compileFailed()
    typedef int (__cdecl* Get__VfxCmpldShdrnf_t_compileFailed_t)(void*);
    constexpr unsigned int Get__VfxCmpldShdrnf_t_compileFailed_RVA = 0x001ED8A0;

    // engine2.dll+0x001ED8B0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: VfxCompiledShaderInfo_t.set_compileFailed(value)
    typedef void (__cdecl* Set__VfxCmpldShdrnf_t_compileFailed_t)(void*, int);
    constexpr unsigned int Set__VfxCmpldShdrnf_t_compileFailed_RVA = 0x001ED8B0;

    // engine2.dll+0x001D2AD0  (size 0x12)
    // managed: int (IntPtr)
    // called from: VPhysXBodyPart_t.GetSphereCount()
    typedef int (__cdecl* VPhysXBodyPart_t_GetSphereCount_t)(void*);
    constexpr unsigned int VPhysXBodyPart_t_GetSphereCount_RVA = 0x001D2AD0;

    // engine2.dll+0x001ED8C0  (size 0x1A)
    // managed: IntPtr (IntPtr, int)
    // called from: VPhysXBodyPart_t.GetSphere(index)
    typedef void* (__cdecl* VPhysXBodyPart_t_GetSphere_t)(void*, int);
    constexpr unsigned int VPhysXBodyPart_t_GetSphere_RVA = 0x001ED8C0;

    // engine2.dll+0x001D8F40  (size 0x12)
    // managed: int (IntPtr)
    // called from: VPhysXBodyPart_t.GetCapsuleCount()
    typedef int (__cdecl* VPhysXBodyPart_t_GetCapsuleCount_t)(void*);
    constexpr unsigned int VPhysXBodyPart_t_GetCapsuleCount_RVA = 0x001D8F40;

    // engine2.dll+0x001ED8E0  (size 0x1E)
    // managed: IntPtr (IntPtr, int)
    // called from: VPhysXBodyPart_t.GetCapsule(index)
    typedef void* (__cdecl* VPhysXBodyPart_t_GetCapsule_t)(void*, int);
    constexpr unsigned int VPhysXBodyPart_t_GetCapsule_RVA = 0x001ED8E0;

    // engine2.dll+0x001D8C80  (size 0x12)
    // managed: int (IntPtr)
    // called from: VPhysXBodyPart_t.GetHullCount()
    typedef int (__cdecl* VPhysXBodyPart_t_GetHullCount_t)(void*);
    constexpr unsigned int VPhysXBodyPart_t_GetHullCount_RVA = 0x001D8C80;

    // engine2.dll+0x001ED900  (size 0x1A)
    // managed: IntPtr (IntPtr, int)
    // called from: VPhysXBodyPart_t.GetHull(index)
    typedef void* (__cdecl* VPhysXBodyPart_t_GetHull_t)(void*, int);
    constexpr unsigned int VPhysXBodyPart_t_GetHull_RVA = 0x001ED900;

    // engine2.dll+0x001ED920  (size 0x12)
    // managed: int (IntPtr)
    // called from: VPhysXBodyPart_t.GetMeshCount()
    typedef int (__cdecl* VPhysXBodyPart_t_GetMeshCount_t)(void*);
    constexpr unsigned int VPhysXBodyPart_t_GetMeshCount_RVA = 0x001ED920;

    // engine2.dll+0x001ED940  (size 0x1D)
    // managed: IntPtr (IntPtr, int)
    // called from: VPhysXBodyPart_t.GetMesh(index)
    typedef void* (__cdecl* VPhysXBodyPart_t_GetMesh_t)(void*, int);
    constexpr unsigned int VPhysXBodyPart_t_GetMesh_RVA = 0x001ED940;

    // engine2.dll+0x001ED960  (size 0x12)
    // managed: int (IntPtr)
    // called from: VPhysXBodyPart_t.GetCollisionAttributeCount()
    typedef int (__cdecl* VPhysXBodyPart_t_GetCollisionAttributeCount_t)(void*);
    constexpr unsigned int VPhysXBodyPart_t_GetCollisionAttributeCount_RVA = 0x001ED960;

    // engine2.dll+0x001ED980  (size 0x1A)
    // managed: ushort (IntPtr, int)
    // called from: VPhysXBodyPart_t.GetCollisionAttributeIndex(index)
    typedef unsigned short (__cdecl* VPhysXBodyPart_t_GetCollisionAttributeIndex_t)(void*, int);
    constexpr unsigned int VPhysXBodyPart_t_GetCollisionAttributeIndex_RVA = 0x001ED980;

    // engine2.dll+0x001AE050  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.get_m_nFlags()
    typedef unsigned int (__cdecl* Get__VPhysXBodyPart_t_m_nFlags_t)(void*);
    constexpr unsigned int Get__VPhysXBodyPart_t_m_nFlags_RVA = 0x001AE050;

    // engine2.dll+0x001D8CA0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.set_m_nFlags(value)
    typedef void (__cdecl* Set__VPhysXBodyPart_t_m_nFlags_t)(void*, unsigned int);
    constexpr unsigned int Set__VPhysXBodyPart_t_m_nFlags_RVA = 0x001D8CA0;

    // engine2.dll+0x001ED9A0  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.get_m_flMass()
    typedef float (__cdecl* Get__VPhysXBodyPart_t_m_flMass_t)(void*);
    constexpr unsigned int Get__VPhysXBodyPart_t_m_flMass_RVA = 0x001ED9A0;

    // engine2.dll+0x001ED9B0  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.set_m_flMass(value)
    typedef void (__cdecl* Set__VPhysXBodyPart_t_m_flMass_t)(void*, float);
    constexpr unsigned int Set__VPhysXBodyPart_t_m_flMass_RVA = 0x001ED9B0;

    // engine2.dll+0x001ED9C0  (size 0x0)
    // managed: ushort (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.get_m_nCollisionAttributeIndex()
    typedef unsigned short (__cdecl* Get__VPhysXBodyPart_t_m_nCollisionAttributeIndex_t)(void*);
    constexpr unsigned int Get__VPhysXBodyPart_t_m_nCollisionAttributeIndex_RVA = 0x001ED9C0;

    // engine2.dll+0x001ED9D0  (size 0x0)
    // managed: void (IntPtr, ushort)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.set_m_nCollisionAttributeIndex(value)
    typedef void (__cdecl* Set__VPhysXBodyPart_t_m_nCollisionAttributeIndex_t)(void*, unsigned short);
    constexpr unsigned int Set__VPhysXBodyPart_t_m_nCollisionAttributeIndex_RVA = 0x001ED9D0;

    // engine2.dll+0x001ED9E0  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.get_m_flInertiaScale()
    typedef float (__cdecl* Get__VPhysXBodyPart_t_m_flInertiaScale_t)(void*);
    constexpr unsigned int Get__VPhysXBodyPart_t_m_flInertiaScale_RVA = 0x001ED9E0;

    // engine2.dll+0x001ED9F0  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.set_m_flInertiaScale(value)
    typedef void (__cdecl* Set__VPhysXBodyPart_t_m_flInertiaScale_t)(void*, float);
    constexpr unsigned int Set__VPhysXBodyPart_t_m_flInertiaScale_RVA = 0x001ED9F0;

    // engine2.dll+0x001EDA00  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.get_m_flLinearDamping()
    typedef float (__cdecl* Get__VPhysXBodyPart_t_m_flLinearDamping_t)(void*);
    constexpr unsigned int Get__VPhysXBodyPart_t_m_flLinearDamping_RVA = 0x001EDA00;

    // engine2.dll+0x001EDA10  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.set_m_flLinearDamping(value)
    typedef void (__cdecl* Set__VPhysXBodyPart_t_m_flLinearDamping_t)(void*, float);
    constexpr unsigned int Set__VPhysXBodyPart_t_m_flLinearDamping_RVA = 0x001EDA10;

    // engine2.dll+0x001EDA20  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.get_m_flAngularDamping()
    typedef float (__cdecl* Get__VPhysXBodyPart_t_m_flAngularDamping_t)(void*);
    constexpr unsigned int Get__VPhysXBodyPart_t_m_flAngularDamping_RVA = 0x001EDA20;

    // engine2.dll+0x001EDA30  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.set_m_flAngularDamping(value)
    typedef void (__cdecl* Set__VPhysXBodyPart_t_m_flAngularDamping_t)(void*, float);
    constexpr unsigned int Set__VPhysXBodyPart_t_m_flAngularDamping_RVA = 0x001EDA30;

    // engine2.dll+0x001EDA40  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.get_m_flGravityScale()
    typedef float (__cdecl* Get__VPhysXBodyPart_t_m_flGravityScale_t)(void*);
    constexpr unsigned int Get__VPhysXBodyPart_t_m_flGravityScale_RVA = 0x001EDA40;

    // engine2.dll+0x001EDA50  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.set_m_flGravityScale(value)
    typedef void (__cdecl* Set__VPhysXBodyPart_t_m_flGravityScale_t)(void*, float);
    constexpr unsigned int Set__VPhysXBodyPart_t_m_flGravityScale_RVA = 0x001EDA50;

    // engine2.dll+0x001CB9B0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.get_m_bOverrideMassCenter()
    typedef int (__cdecl* Get__VPhysXBodyPart_t_m_bOverrideMassCenter_t)(void*);
    constexpr unsigned int Get__VPhysXBodyPart_t_m_bOverrideMassCenter_RVA = 0x001CB9B0;

    // engine2.dll+0x001CB9C0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.set_m_bOverrideMassCenter(value)
    typedef void (__cdecl* Set__VPhysXBodyPart_t_m_bOverrideMassCenter_t)(void*, int);
    constexpr unsigned int Set__VPhysXBodyPart_t_m_bOverrideMassCenter_RVA = 0x001CB9C0;

    // engine2.dll+0x001CB9D0  (size 0x0)
    // managed: Vector3 (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.get_m_vMassCenterOverride()
    typedef Vector3 (__cdecl* Get__VPhysXBodyPart_t_m_vMassCenterOverride_t)(void*);
    constexpr unsigned int Get__VPhysXBodyPart_t_m_vMassCenterOverride_RVA = 0x001CB9D0;

    // engine2.dll+0x001CB9F0  (size 0x0)
    // managed: void (IntPtr, Vector3*)  [SuppressGCTransition]
    // called from: VPhysXBodyPart_t.set_m_vMassCenterOverride(value)
    typedef void (__cdecl* Set__VPhysXBodyPart_t_m_vMassCenterOverride_t)(void*, void*);
    constexpr unsigned int Set__VPhysXBodyPart_t_m_vMassCenterOverride_RVA = 0x001CB9F0;

    // engine2.dll+0x001EDA60  (size 0x14)
    // managed: float (IntPtr)
    // called from: VPhysXJoint_t.GetLinearLimitMin()
    typedef float (__cdecl* VPhysXJoint_t_GetLinearLimitMin_t)(void*);
    constexpr unsigned int VPhysXJoint_t_GetLinearLimitMin_RVA = 0x001EDA60;

    // engine2.dll+0x001EDA80  (size 0x14)
    // managed: float (IntPtr)
    // called from: VPhysXJoint_t.GetLinearLimitMax()
    typedef float (__cdecl* VPhysXJoint_t_GetLinearLimitMax_t)(void*);
    constexpr unsigned int VPhysXJoint_t_GetLinearLimitMax_RVA = 0x001EDA80;

    // engine2.dll+0x001EDAA0  (size 0x14)
    // managed: float (IntPtr)
    // called from: VPhysXJoint_t.GetSwingLimitMin()
    typedef float (__cdecl* VPhysXJoint_t_GetSwingLimitMin_t)(void*);
    constexpr unsigned int VPhysXJoint_t_GetSwingLimitMin_RVA = 0x001EDAA0;

    // engine2.dll+0x001EDAC0  (size 0x14)
    // managed: float (IntPtr)
    // called from: VPhysXJoint_t.GetSwingLimitMax()
    typedef float (__cdecl* VPhysXJoint_t_GetSwingLimitMax_t)(void*);
    constexpr unsigned int VPhysXJoint_t_GetSwingLimitMax_RVA = 0x001EDAC0;

    // engine2.dll+0x001EDAE0  (size 0x17)
    // managed: float (IntPtr)
    // called from: VPhysXJoint_t.GetTwistLimitMin()
    typedef float (__cdecl* VPhysXJoint_t_GetTwistLimitMin_t)(void*);
    constexpr unsigned int VPhysXJoint_t_GetTwistLimitMin_RVA = 0x001EDAE0;

    // engine2.dll+0x001EDB00  (size 0x17)
    // managed: float (IntPtr)
    // called from: VPhysXJoint_t.GetTwistLimitMax()
    typedef float (__cdecl* VPhysXJoint_t_GetTwistLimitMax_t)(void*);
    constexpr unsigned int VPhysXJoint_t_GetTwistLimitMax_RVA = 0x001EDB00;

    // engine2.dll+0x001EDB20  (size 0x14)
    // managed: void (IntPtr, float)
    // called from: VPhysXJoint_t.SetLinearLimitMin(value)
    typedef void (__cdecl* VPhysXJoint_t_SetLinearLimitMin_t)(void*, float);
    constexpr unsigned int VPhysXJoint_t_SetLinearLimitMin_RVA = 0x001EDB20;

    // engine2.dll+0x001EDB40  (size 0x14)
    // managed: void (IntPtr, float)
    // called from: VPhysXJoint_t.SetLinearLimitMax(value)
    typedef void (__cdecl* VPhysXJoint_t_SetLinearLimitMax_t)(void*, float);
    constexpr unsigned int VPhysXJoint_t_SetLinearLimitMax_RVA = 0x001EDB40;

    // engine2.dll+0x001EDB60  (size 0x14)
    // managed: void (IntPtr, float)
    // called from: VPhysXJoint_t.SetSwingLimitMin(value)
    typedef void (__cdecl* VPhysXJoint_t_SetSwingLimitMin_t)(void*, float);
    constexpr unsigned int VPhysXJoint_t_SetSwingLimitMin_RVA = 0x001EDB60;

    // engine2.dll+0x001EDB80  (size 0x14)
    // managed: void (IntPtr, float)
    // called from: VPhysXJoint_t.SetSwingLimitMax(value)
    typedef void (__cdecl* VPhysXJoint_t_SetSwingLimitMax_t)(void*, float);
    constexpr unsigned int VPhysXJoint_t_SetSwingLimitMax_RVA = 0x001EDB80;

    // engine2.dll+0x001EDBA0  (size 0x17)
    // managed: void (IntPtr, float)
    // called from: VPhysXJoint_t.SetTwistLimitMin(value)
    typedef void (__cdecl* VPhysXJoint_t_SetTwistLimitMin_t)(void*, float);
    constexpr unsigned int VPhysXJoint_t_SetTwistLimitMin_RVA = 0x001EDBA0;

    // engine2.dll+0x001EDBC0  (size 0x17)
    // managed: void (IntPtr, float)
    // called from: VPhysXJoint_t.SetTwistLimitMax(value)
    typedef void (__cdecl* VPhysXJoint_t_SetTwistLimitMax_t)(void*, float);
    constexpr unsigned int VPhysXJoint_t_SetTwistLimitMax_RVA = 0x001EDBC0;

    // engine2.dll+0x001D2750  (size 0x0)
    // managed: ushort (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_nType()
    typedef unsigned short (__cdecl* Get__VPhysXJoint_t_m_nType_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_nType_RVA = 0x001D2750;

    // engine2.dll+0x001D2760  (size 0x0)
    // managed: void (IntPtr, ushort)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_nType(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_nType_t)(void*, unsigned short);
    constexpr unsigned int Set__VPhysXJoint_t_m_nType_RVA = 0x001D2760;

    // engine2.dll+0x001EDBE0  (size 0x0)
    // managed: ushort (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_nBody1()
    typedef unsigned short (__cdecl* Get__VPhysXJoint_t_m_nBody1_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_nBody1_RVA = 0x001EDBE0;

    // engine2.dll+0x001EDBF0  (size 0x0)
    // managed: void (IntPtr, ushort)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_nBody1(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_nBody1_t)(void*, unsigned short);
    constexpr unsigned int Set__VPhysXJoint_t_m_nBody1_RVA = 0x001EDBF0;

    // engine2.dll+0x001EDC00  (size 0x0)
    // managed: ushort (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_nBody2()
    typedef unsigned short (__cdecl* Get__VPhysXJoint_t_m_nBody2_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_nBody2_RVA = 0x001EDC00;

    // engine2.dll+0x001EDC10  (size 0x0)
    // managed: void (IntPtr, ushort)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_nBody2(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_nBody2_t)(void*, unsigned short);
    constexpr unsigned int Set__VPhysXJoint_t_m_nBody2_RVA = 0x001EDC10;

    // engine2.dll+0x001EDC20  (size 0x0)
    // managed: ushort (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_nFlags()
    typedef unsigned short (__cdecl* Get__VPhysXJoint_t_m_nFlags_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_nFlags_RVA = 0x001EDC20;

    // engine2.dll+0x001EDC30  (size 0x0)
    // managed: void (IntPtr, ushort)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_nFlags(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_nFlags_t)(void*, unsigned short);
    constexpr unsigned int Set__VPhysXJoint_t_m_nFlags_RVA = 0x001EDC30;

    // engine2.dll+0x001EDC40  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_bEnableCollision()
    typedef int (__cdecl* Get__VPhysXJoint_t_m_bEnableCollision_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_bEnableCollision_RVA = 0x001EDC40;

    // engine2.dll+0x001EDC50  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_bEnableCollision(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_bEnableCollision_t)(void*, int);
    constexpr unsigned int Set__VPhysXJoint_t_m_bEnableCollision_RVA = 0x001EDC50;

    // engine2.dll+0x001EDC60  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_bEnableLinearLimit()
    typedef int (__cdecl* Get__VPhysXJoint_t_m_bEnableLinearLimit_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_bEnableLinearLimit_RVA = 0x001EDC60;

    // engine2.dll+0x001EDC70  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_bEnableLinearLimit(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_bEnableLinearLimit_t)(void*, int);
    constexpr unsigned int Set__VPhysXJoint_t_m_bEnableLinearLimit_RVA = 0x001EDC70;

    // engine2.dll+0x001EDC80  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_bEnableLinearMotor()
    typedef int (__cdecl* Get__VPhysXJoint_t_m_bEnableLinearMotor_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_bEnableLinearMotor_RVA = 0x001EDC80;

    // engine2.dll+0x001EDC90  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_bEnableLinearMotor(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_bEnableLinearMotor_t)(void*, int);
    constexpr unsigned int Set__VPhysXJoint_t_m_bEnableLinearMotor_RVA = 0x001EDC90;

    // engine2.dll+0x001EDCA0  (size 0x0)
    // managed: Vector3 (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_vLinearTargetVelocity()
    typedef Vector3 (__cdecl* Get__VPhysXJoint_t_m_vLinearTargetVelocity_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_vLinearTargetVelocity_RVA = 0x001EDCA0;

    // engine2.dll+0x001EDCC0  (size 0x0)
    // managed: void (IntPtr, Vector3*)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_vLinearTargetVelocity(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_vLinearTargetVelocity_t)(void*, void*);
    constexpr unsigned int Set__VPhysXJoint_t_m_vLinearTargetVelocity_RVA = 0x001EDCC0;

    // engine2.dll+0x001EDCE0  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_flMaxForce()
    typedef float (__cdecl* Get__VPhysXJoint_t_m_flMaxForce_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_flMaxForce_RVA = 0x001EDCE0;

    // engine2.dll+0x001EDCF0  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_flMaxForce(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_flMaxForce_t)(void*, float);
    constexpr unsigned int Set__VPhysXJoint_t_m_flMaxForce_RVA = 0x001EDCF0;

    // engine2.dll+0x001EDD00  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_bEnableSwingLimit()
    typedef int (__cdecl* Get__VPhysXJoint_t_m_bEnableSwingLimit_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_bEnableSwingLimit_RVA = 0x001EDD00;

    // engine2.dll+0x001EDD10  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_bEnableSwingLimit(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_bEnableSwingLimit_t)(void*, int);
    constexpr unsigned int Set__VPhysXJoint_t_m_bEnableSwingLimit_RVA = 0x001EDD10;

    // engine2.dll+0x001CB950  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_bEnableTwistLimit()
    typedef int (__cdecl* Get__VPhysXJoint_t_m_bEnableTwistLimit_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_bEnableTwistLimit_RVA = 0x001CB950;

    // engine2.dll+0x001CB960  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_bEnableTwistLimit(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_bEnableTwistLimit_t)(void*, int);
    constexpr unsigned int Set__VPhysXJoint_t_m_bEnableTwistLimit_RVA = 0x001CB960;

    // engine2.dll+0x001EDD20  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_bEnableAngularMotor()
    typedef int (__cdecl* Get__VPhysXJoint_t_m_bEnableAngularMotor_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_bEnableAngularMotor_RVA = 0x001EDD20;

    // engine2.dll+0x001EDD30  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_bEnableAngularMotor(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_bEnableAngularMotor_t)(void*, int);
    constexpr unsigned int Set__VPhysXJoint_t_m_bEnableAngularMotor_RVA = 0x001EDD30;

    // engine2.dll+0x001EDD40  (size 0x0)
    // managed: Vector3 (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_vAngularTargetVelocity()
    typedef Vector3 (__cdecl* Get__VPhysXJoint_t_m_vAngularTargetVelocity_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_vAngularTargetVelocity_RVA = 0x001EDD40;

    // engine2.dll+0x001EDD60  (size 0x0)
    // managed: void (IntPtr, Vector3*)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_vAngularTargetVelocity(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_vAngularTargetVelocity_t)(void*, void*);
    constexpr unsigned int Set__VPhysXJoint_t_m_vAngularTargetVelocity_RVA = 0x001EDD60;

    // engine2.dll+0x001EDD80  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_flMaxTorque()
    typedef float (__cdecl* Get__VPhysXJoint_t_m_flMaxTorque_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_flMaxTorque_RVA = 0x001EDD80;

    // engine2.dll+0x001EDD90  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_flMaxTorque(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_flMaxTorque_t)(void*, float);
    constexpr unsigned int Set__VPhysXJoint_t_m_flMaxTorque_RVA = 0x001EDD90;

    // engine2.dll+0x001EDDA0  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_flLinearFrequency()
    typedef float (__cdecl* Get__VPhysXJoint_t_m_flLinearFrequency_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_flLinearFrequency_RVA = 0x001EDDA0;

    // engine2.dll+0x001EDDB0  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_flLinearFrequency(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_flLinearFrequency_t)(void*, float);
    constexpr unsigned int Set__VPhysXJoint_t_m_flLinearFrequency_RVA = 0x001EDDB0;

    // engine2.dll+0x001EDA40  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_flLinearDampingRatio()
    typedef float (__cdecl* Get__VPhysXJoint_t_m_flLinearDampingRatio_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_flLinearDampingRatio_RVA = 0x001EDA40;

    // engine2.dll+0x001EDA50  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_flLinearDampingRatio(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_flLinearDampingRatio_t)(void*, float);
    constexpr unsigned int Set__VPhysXJoint_t_m_flLinearDampingRatio_RVA = 0x001EDA50;

    // engine2.dll+0x001EDDC0  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_flAngularFrequency()
    typedef float (__cdecl* Get__VPhysXJoint_t_m_flAngularFrequency_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_flAngularFrequency_RVA = 0x001EDDC0;

    // engine2.dll+0x001EDDD0  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_flAngularFrequency(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_flAngularFrequency_t)(void*, float);
    constexpr unsigned int Set__VPhysXJoint_t_m_flAngularFrequency_RVA = 0x001EDDD0;

    // engine2.dll+0x001EDDE0  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_flAngularDampingRatio()
    typedef float (__cdecl* Get__VPhysXJoint_t_m_flAngularDampingRatio_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_flAngularDampingRatio_RVA = 0x001EDDE0;

    // engine2.dll+0x001EDDF0  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_flAngularDampingRatio(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_flAngularDampingRatio_t)(void*, float);
    constexpr unsigned int Set__VPhysXJoint_t_m_flAngularDampingRatio_RVA = 0x001EDDF0;

    // engine2.dll+0x001EDE00  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_flLinearStrength()
    typedef float (__cdecl* Get__VPhysXJoint_t_m_flLinearStrength_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_flLinearStrength_RVA = 0x001EDE00;

    // engine2.dll+0x001EDE10  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_flLinearStrength(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_flLinearStrength_t)(void*, float);
    constexpr unsigned int Set__VPhysXJoint_t_m_flLinearStrength_RVA = 0x001EDE10;

    // engine2.dll+0x001EDE20  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_flAngularStrength()
    typedef float (__cdecl* Get__VPhysXJoint_t_m_flAngularStrength_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_flAngularStrength_RVA = 0x001EDE20;

    // engine2.dll+0x001EDE30  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_flAngularStrength(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_flAngularStrength_t)(void*, float);
    constexpr unsigned int Set__VPhysXJoint_t_m_flAngularStrength_RVA = 0x001EDE30;

    // engine2.dll+0x001EDE40  (size 0x0)
    // managed: Transform (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_Frame1()
    typedef Transform (__cdecl* Get__VPhysXJoint_t_m_Frame1_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_Frame1_RVA = 0x001EDE40;

    // engine2.dll+0x001EDE90  (size 0x0)
    // managed: void (IntPtr, Transform*)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_Frame1(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_Frame1_t)(void*, void*);
    constexpr unsigned int Set__VPhysXJoint_t_m_Frame1_RVA = 0x001EDE90;

    // engine2.dll+0x001EDEC0  (size 0x0)
    // managed: Transform (IntPtr)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.get_m_Frame2()
    typedef Transform (__cdecl* Get__VPhysXJoint_t_m_Frame2_t)(void*);
    constexpr unsigned int Get__VPhysXJoint_t_m_Frame2_RVA = 0x001EDEC0;

    // engine2.dll+0x001EDF10  (size 0x0)
    // managed: void (IntPtr, Transform*)  [SuppressGCTransition]
    // called from: VPhysXJoint_t.set_m_Frame2(value)
    typedef void (__cdecl* Set__VPhysXJoint_t_m_Frame2_t)(void*, void*);
    constexpr unsigned int Set__VPhysXJoint_t_m_Frame2_RVA = 0x001EDF10;

    // engine2.dll+0x001E2BC0  (size 0x4A)
    // managed: IntPtr (IntPtr)
    // called from: NativeGlue.Resources.GetMaterial(name)
    typedef void* (__cdecl* Glue_Resources_GetMaterial_t)(void*);
    constexpr unsigned int Glue_Resources_GetMaterial_RVA = 0x001E2BC0;

    // engine2.dll+0x001E2C10  (size 0x4A)
    // managed: IntPtr (IntPtr)
    // called from: NativeGlue.Resources.GetTexture(name)
    typedef void* (__cdecl* Glue_Resources_GetTexture_t)(void*);
    constexpr unsigned int Glue_Resources_GetTexture_RVA = 0x001E2C10;

    // engine2.dll+0x001E2C60  (size 0x4A)
    // managed: IntPtr (IntPtr)
    // called from: NativeGlue.Resources.GetModel(name)
    typedef void* (__cdecl* Glue_Resources_GetModel_t)(void*);
    constexpr unsigned int Glue_Resources_GetModel_RVA = 0x001E2C60;

    // engine2.dll+0x001E2CB0  (size 0x4A)
    // managed: IntPtr (IntPtr)
    // called from: NativeGlue.Resources.GetPhysics(name)
    typedef void* (__cdecl* Glue_Resources_GetPhysics_t)(void*);
    constexpr unsigned int Glue_Resources_GetPhysics_RVA = 0x001E2CB0;

    // engine2.dll+0x001E2D00  (size 0x4A)
    // managed: IntPtr (IntPtr)
    // called from: NativeGlue.Resources.GetAnimationGraph(name)
    typedef void* (__cdecl* Glue_Resources_GetAnimationGraph_t)(void*);
    constexpr unsigned int Glue_Resources_GetAnimationGraph_RVA = 0x001E2D00;

    // engine2.dll+0x001E2D50  (size 0x4A)
    // managed: IntPtr (IntPtr)
    // called from: NativeGlue.Resources.GetShader(name)
    typedef void* (__cdecl* Glue_Resources_GetShader_t)(void*);
    constexpr unsigned int Glue_Resources_GetShader_RVA = 0x001E2D50;

    // engine2.dll+0x001E17C0  (size 0xA7)
    // managed: void ()
    // called from: Glue.Networking.RunCallbacks()
    typedef void (__cdecl* Glue_Networking_RunCallbacks_t)(void);
    constexpr unsigned int Glue_Networking_RunCallbacks_RVA = 0x001E17C0;

    // engine2.dll+0x001E1870  (size 0x3C)
    // managed: void (int, IntPtr)
    // called from: Glue.Networking.SetDebugFunction(level, func)
    typedef void (__cdecl* Glue_Networking_SetDebugFunction_t)(int, void*);
    constexpr unsigned int Glue_Networking_SetDebugFunction_RVA = 0x001E1870;

    // engine2.dll+0x001E18B0  (size 0x142)
    // managed: long (IntPtr)
    // called from: Glue.Networking.GetAuthenticationStatus(debugMsg)
    typedef __int64 (__cdecl* Glue_Networking_GetAuthenticationStatus_t)(void*);
    constexpr unsigned int Glue_Networking_GetAuthenticationStatus_RVA = 0x001E18B0;

    // engine2.dll+0x001E1A00  (size 0xCE)
    // managed: long (IntPtr)
    // called from: Glue.Networking.GetRelayNetworkStatus(debugMsg)
    typedef __int64 (__cdecl* Glue_Networking_GetRelayNetworkStatus_t)(void*);
    constexpr unsigned int Glue_Networking_GetRelayNetworkStatus_RVA = 0x001E1A00;

    // engine2.dll+0x001E1AD0  (size 0xC0)
    // managed: Sandbox.Network.HSteamListenSocket (int)
    // called from: Glue.Networking.CreateSocket(virtualPort)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Sandbox.Network.HSteamListenSocket (__cdecl* Glue_Networking_CreateSocket_t)(int);
    constexpr unsigned int Glue_Networking_CreateSocket_RVA = 0x001E1AD0;

    // engine2.dll+0x001E1B90  (size 0x13B)
    // managed: Sandbox.Network.HSteamListenSocket (int, int)
    // called from: Glue.Networking.CreateIpBasedSocket(port, hideAddress)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Sandbox.Network.HSteamListenSocket (__cdecl* Glue_Networking_CreateIpBasedSocket_t)(int, int);
    constexpr unsigned int Glue_Networking_CreateIpBasedSocket_RVA = 0x001E1B90;

    // engine2.dll+0x001E1CD0  (size 0xAB)
    // managed: void (Sandbox.Network.HSteamListenSocket)
    // called from: Glue.Networking.CloseSocket(socket)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* Glue_Networking_CloseSocket_t)(Sandbox.Network.HSteamListenSocket);
    constexpr unsigned int Glue_Networking_CloseSocket_RVA = 0x001E1CD0;

    // engine2.dll+0x001E1D80  (size 0x118)
    // managed: IntPtr (Sandbox.Network.HSteamListenSocket)
    // called from: Glue.Networking.GetSocketAddress(socket)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void* (__cdecl* Glue_Networking_GetSocketAddress_t)(Sandbox.Network.HSteamListenSocket);
    constexpr unsigned int Glue_Networking_GetSocketAddress_RVA = 0x001E1D80;

    // engine2.dll+0x001E1EA0  (size 0xAC)
    // managed: void ()
    // called from: Glue.Networking.BeginAsyncRequestFakeIP()
    typedef void (__cdecl* Glue_Networking_BeginAsyncRequestFakeIP_t)(void);
    constexpr unsigned int Glue_Networking_BeginAsyncRequestFakeIP_RVA = 0x001E1EA0;

    // engine2.dll+0x001E1F50  (size 0x10C)
    // managed: IntPtr ()
    // called from: Glue.Networking.GetIdentity()
    typedef void* (__cdecl* Glue_Networking_GetIdentity_t)(void);
    constexpr unsigned int Glue_Networking_GetIdentity_RVA = 0x001E1F50;

    // engine2.dll+0x001E2060  (size 0x65)
    // managed: Sandbox.Network.HSteamNetPollGroup ()
    // called from: Glue.Networking.CreatePollGroup()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Sandbox.Network.HSteamNetPollGroup (__cdecl* Glue_Networking_CreatePollGroup_t)(void);
    constexpr unsigned int Glue_Networking_CreatePollGroup_RVA = 0x001E2060;

    // engine2.dll+0x001E20D0  (size 0xAE)
    // managed: void (Sandbox.Network.HSteamNetPollGroup)
    // called from: Glue.Networking.DestroyPollGroup(group)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* Glue_Networking_DestroyPollGroup_t)(Sandbox.Network.HSteamNetPollGroup);
    constexpr unsigned int Glue_Networking_DestroyPollGroup_RVA = 0x001E20D0;

    // engine2.dll+0x001E2180  (size 0x7A)
    // managed: void (Sandbox.Network.HSteamNetConnection, Sandbox.Network.HSteamNetPollGroup)
    // called from: Glue.Networking.SetPollGroup(connection, group)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* Glue_Networking_SetPollGroup_t)(Sandbox.Network.HSteamNetConnection, Sandbox.Network.HSteamNetPollGroup);
    constexpr unsigned int Glue_Networking_SetPollGroup_RVA = 0x001E2180;

    // engine2.dll+0x001E2200  (size 0x8B)
    // managed: int (Sandbox.Network.HSteamNetPollGroup, IntPtr, int)
    // called from: Glue.Networking.GetPollGroupMessages(group, array_of_pointers, maxmessages)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef int (__cdecl* Glue_Networking_GetPollGroupMessages_t)(Sandbox.Network.HSteamNetPollGroup, void*, int);
    constexpr unsigned int Glue_Networking_GetPollGroupMessages_RVA = 0x001E2200;

    // engine2.dll+0x001E2290  (size 0xE6)
    // managed: Sandbox.Network.HSteamNetConnection (ulong, int)
    // called from: Glue.Networking.ConnectToSteamId(steamid, virtualPort)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Sandbox.Network.HSteamNetConnection (__cdecl* Glue_Networking_ConnectToSteamId_t)(unsigned __int64, int);
    constexpr unsigned int Glue_Networking_ConnectToSteamId_RVA = 0x001E2290;

    // engine2.dll+0x001E2380  (size 0xE5)
    // managed: Sandbox.Network.HSteamNetConnection (IntPtr)
    // called from: Glue.Networking.ConnectToIpAddress(address)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Sandbox.Network.HSteamNetConnection (__cdecl* Glue_Networking_ConnectToIpAddress_t)(void*);
    constexpr unsigned int Glue_Networking_ConnectToIpAddress_RVA = 0x001E2380;

    // engine2.dll+0x001E2470  (size 0x8C)
    // managed: void (Sandbox.Network.HSteamNetConnection, int, IntPtr)
    // called from: Glue.Networking.CloseConnection(c, reason, debugReason)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* Glue_Networking_CloseConnection_t)(Sandbox.Network.HSteamNetConnection, int, void*);
    constexpr unsigned int Glue_Networking_CloseConnection_RVA = 0x001E2470;

    // engine2.dll+0x001E2500  (size 0x69)
    // managed: void (Sandbox.Network.HSteamNetConnection)
    // called from: Glue.Networking.AcceptConnection(c)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* Glue_Networking_AcceptConnection_t)(Sandbox.Network.HSteamNetConnection);
    constexpr unsigned int Glue_Networking_AcceptConnection_RVA = 0x001E2500;

    // engine2.dll+0x001D0330  (size 0x12)
    // managed: IntPtr (IntPtr)
    // called from: Glue.Networking.GetMessageDataBuffer(message)
    typedef void* (__cdecl* Glue_Networking_GetMessageDataBuffer_t)(void*);
    constexpr unsigned int Glue_Networking_GetMessageDataBuffer_RVA = 0x001D0330;

    // engine2.dll+0x001E2570  (size 0x60)
    // managed: IntPtr (Sandbox.Network.HSteamNetConnection, IntPtr, int, int)
    // called from: Glue.Networking.AllocateMessageWithManagedBuffer(c, buffer, size, flags)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void* (__cdecl* Glue_Networking_AllocateMessageWithManagedBuffer_t)(Sandbox.Network.HSteamNetConnection, void*, int, int);
    constexpr unsigned int Glue_Networking_AllocateMessageWithManagedBuffer_RVA = 0x001E2570;

    // engine2.dll+0x001E25D0  (size 0x51)
    // managed: IntPtr (Sandbox.Network.HSteamNetConnection, int, int)
    // called from: Glue.Networking.AllocateMessage(c, size, flags)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void* (__cdecl* Glue_Networking_AllocateMessage_t)(Sandbox.Network.HSteamNetConnection, int, int);
    constexpr unsigned int Glue_Networking_AllocateMessage_RVA = 0x001E25D0;

    // engine2.dll+0x001E2630  (size 0x69)
    // managed: void (Sandbox.Network.HSteamNetConnection)
    // called from: Glue.Networking.FlushMessagesOnConnection(c)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* Glue_Networking_FlushMessagesOnConnection_t)(Sandbox.Network.HSteamNetConnection);
    constexpr unsigned int Glue_Networking_FlushMessagesOnConnection_RVA = 0x001E2630;

    // engine2.dll+0x001E26A0  (size 0x99)
    // managed: long (Sandbox.Network.HSteamNetConnection, IntPtr, int, int)
    // called from: Glue.Networking.SendMessage(c, data, length, flags)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef __int64 (__cdecl* Glue_Networking_SendMessage_t)(Sandbox.Network.HSteamNetConnection, void*, int, int);
    constexpr unsigned int Glue_Networking_SendMessage_RVA = 0x001E26A0;

    // engine2.dll+0x001E2740  (size 0x7B)
    // managed: void (IntPtr, int)
    // called from: Glue.Networking.SendMessages(messages, numberOfMessages)
    typedef void (__cdecl* Glue_Networking_SendMessages_t)(void*, int);
    constexpr unsigned int Glue_Networking_SendMessages_RVA = 0x001E2740;

    // engine2.dll+0x001E27C0  (size 0x88)
    // managed: int (Sandbox.Network.HSteamNetConnection, IntPtr, int)
    // called from: Glue.Networking.GetConnectionMessages(c, array_of_pointers, maxmessages)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef int (__cdecl* Glue_Networking_GetConnectionMessages_t)(Sandbox.Network.HSteamNetConnection, void*, int);
    constexpr unsigned int Glue_Networking_GetConnectionMessages_RVA = 0x001E27C0;

    // engine2.dll+0x001E2850  (size 0x7A)
    // managed: int (Sandbox.Network.HSteamNetConnection)
    // called from: Glue.Networking.GetConnectionState(c)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef int (__cdecl* Glue_Networking_GetConnectionState_t)(Sandbox.Network.HSteamNetConnection);
    constexpr unsigned int Glue_Networking_GetConnectionState_RVA = 0x001E2850;

    // engine2.dll+0x001E28D0  (size 0x7C)
    // managed: IntPtr (Sandbox.Network.HSteamNetConnection)
    // called from: Glue.Networking.GetConnectionDescription(c)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void* (__cdecl* Glue_Networking_GetConnectionDescription_t)(Sandbox.Network.HSteamNetConnection);
    constexpr unsigned int Glue_Networking_GetConnectionDescription_RVA = 0x001E28D0;

    // engine2.dll+0x001E2950  (size 0x94)
    // managed: ulong (Sandbox.Network.HSteamNetConnection)
    // called from: Glue.Networking.GetConnectionSteamId(c)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef unsigned __int64 (__cdecl* Glue_Networking_GetConnectionSteamId_t)(Sandbox.Network.HSteamNetConnection);
    constexpr unsigned int Glue_Networking_GetConnectionSteamId_RVA = 0x001E2950;

    // engine2.dll+0x001E29F0  (size 0x16)
    // managed: void (IntPtr)
    // called from: Glue.Networking.SetFreeDataCallback(callback)
    typedef void (__cdecl* Glue_Networking_SetFreeDataCallback_t)(void*);
    constexpr unsigned int Glue_Networking_SetFreeDataCallback_RVA = 0x001E29F0;

    // engine2.dll+0x001DC1C0  (size 0x70)
    // managed: void (IntPtr)
    // called from: Facepunch.XR.ApplicationConfig.SetDebugCallback(dbgCallback)
    typedef void (__cdecl* fpxr_pplctnCnfg_SetDebugCallback_t)(void*);
    constexpr unsigned int fpxr_pplctnCnfg_SetDebugCallback_RVA = 0x001DC1C0;

    // engine2.dll+0x001DC230  (size 0x70)
    // managed: void (IntPtr)
    // called from: Facepunch.XR.ApplicationConfig.SetErrorCallback(errCallback)
    typedef void (__cdecl* fpxr_pplctnCnfg_SetErrorCallback_t)(void*);
    constexpr unsigned int fpxr_pplctnCnfg_SetErrorCallback_RVA = 0x001DC230;

    // engine2.dll+0x001D8910  (size 0x15)
    // managed: IntPtr (IntPtr)
    // called from: Facepunch.XR.Compositor.EventManager()
    typedef void* (__cdecl* fpxr_Compositor_EventManager_t)(void*);
    constexpr unsigned int fpxr_Compositor_EventManager_RVA = 0x001D8910;

    // engine2.dll+0x001DC2A0  (size 0x45)
    // managed: long (IntPtr, Facepunch.XR.TextureSubmitInfo*)
    // called from: Facepunch.XR.Compositor.Submit(info)
    typedef __int64 (__cdecl* fpxr_Compositor_Submit_t)(void*, void*);
    constexpr unsigned int fpxr_Compositor_Submit_RVA = 0x001DC2A0;

    // engine2.dll+0x001DC2F0  (size 0x17)
    // managed: long (IntPtr)
    // called from: Facepunch.XR.Compositor.BeginFrame()
    typedef __int64 (__cdecl* fpxr_Compositor_BeginFrame_t)(void*);
    constexpr unsigned int fpxr_Compositor_BeginFrame_RVA = 0x001DC2F0;

    // engine2.dll+0x001DC310  (size 0x17)
    // managed: long (IntPtr)
    // called from: Facepunch.XR.Compositor.EndFrame()
    typedef __int64 (__cdecl* fpxr_Compositor_EndFrame_t)(void*);
    constexpr unsigned int fpxr_Compositor_EndFrame_RVA = 0x001DC310;

    // engine2.dll+0x001CABA0  (size 0x16)
    // managed: uint (IntPtr)
    // called from: Facepunch.XR.Compositor.GetEyeWidth()
    typedef unsigned int (__cdecl* fpxr_Compositor_GetEyeWidth_t)(void*);
    constexpr unsigned int fpxr_Compositor_GetEyeWidth_RVA = 0x001CABA0;

    // engine2.dll+0x001D1860  (size 0x16)
    // managed: uint (IntPtr)
    // called from: Facepunch.XR.Compositor.GetEyeHeight()
    typedef unsigned int (__cdecl* fpxr_Compositor_GetEyeHeight_t)(void*);
    constexpr unsigned int fpxr_Compositor_GetEyeHeight_RVA = 0x001D1860;

    // engine2.dll+0x001CABE0  (size 0x16)
    // managed: uint (IntPtr)
    // called from: Facepunch.XR.Compositor.GetRenderTargetWidth()
    typedef unsigned int (__cdecl* fpxr_Compositor_GetRenderTargetWidth_t)(void*);
    constexpr unsigned int fpxr_Compositor_GetRenderTargetWidth_RVA = 0x001CABE0;

    // engine2.dll+0x001CAC00  (size 0x16)
    // managed: uint (IntPtr)
    // called from: Facepunch.XR.Compositor.GetRenderTargetHeight()
    typedef unsigned int (__cdecl* fpxr_Compositor_GetRenderTargetHeight_t)(void*);
    constexpr unsigned int fpxr_Compositor_GetRenderTargetHeight_RVA = 0x001CAC00;

    // engine2.dll+0x001DAD30  (size 0x16)
    // managed: float (IntPtr)
    // called from: Facepunch.XR.Compositor.GetDisplayRefreshRate()
    typedef float (__cdecl* fpxr_Compositor_GetDisplayRefreshRate_t)(void*);
    constexpr unsigned int fpxr_Compositor_GetDisplayRefreshRate_RVA = 0x001DAD30;

    // engine2.dll+0x001DC330  (size 0x17)
    // managed: long (IntPtr, uint, ref Facepunch.XR.ViewInfo)
    // called from: Facepunch.XR.Compositor.GetViewInfo(viewIndex, outViewInfo)
    typedef __int64 (__cdecl* fpxr_Compositor_GetViewInfo_t)(void*, unsigned int, void*);
    constexpr unsigned int fpxr_Compositor_GetViewInfo_RVA = 0x001DC330;

    // engine2.dll+0x001DC350  (size 0x22)
    // managed: long (IntPtr, uint, float, float, ref Facepunch.XR.XrMatrix)
    // called from: Facepunch.XR.Compositor.GetProjectionMatrix(viewIndex, flNearZ, flFarZ, outViewInfo)
    typedef __int64 (__cdecl* fpxr_Compositor_GetProjectionMatrix_t)(void*, unsigned int, float, float, void*);
    constexpr unsigned int fpxr_Compositor_GetProjectionMatrix_RVA = 0x001DC350;

    // engine2.dll+0x001CAC70  (size 0x16)
    // managed: void (IntPtr)
    // called from: Facepunch.XR.Compositor.Shutdown()
    typedef void (__cdecl* fpxr_Compositor_Shutdown_t)(void*);
    constexpr unsigned int fpxr_Compositor_Shutdown_RVA = 0x001CAC70;

    // engine2.dll+0x001DC310  (size 0x17)
    // managed: long (IntPtr, ref Facepunch.XR.Event)
    // called from: Facepunch.XR.EventManager.PumpEvent(ev)
    typedef __int64 (__cdecl* fpxr_EventManager_PumpEvent_t)(void*, void*);
    constexpr unsigned int fpxr_EventManager_PumpEvent_RVA = 0x001DC310;

    // engine2.dll+0x001DC380  (size 0x16)
    // managed: long (IntPtr)
    // called from: Facepunch.XR.EventManager.GetSessionState()
    typedef __int64 (__cdecl* fpxr_EventManager_GetSessionState_t)(void*);
    constexpr unsigned int fpxr_EventManager_GetSessionState_RVA = 0x001DC380;

    // engine2.dll+0x001DC3A0  (size 0x17)
    // managed: long (IntPtr, IntPtr, long, ref Facepunch.XR.InputBooleanActionState)
    // called from: Facepunch.XR.Input.GetBooleanActionState(path, inputSource, outState)
    typedef __int64 (__cdecl* fpxr_Input_GetBooleanActionState_t)(void*, void*, __int64, void*);
    constexpr unsigned int fpxr_Input_GetBooleanActionState_RVA = 0x001DC3A0;

    // engine2.dll+0x001DC3C0  (size 0x17)
    // managed: long (IntPtr, IntPtr, long, ref Facepunch.XR.InputFloatActionState)
    // called from: Facepunch.XR.Input.GetFloatActionState(path, inputSource, outState)
    typedef __int64 (__cdecl* fpxr_Input_GetFloatActionState_t)(void*, void*, __int64, void*);
    constexpr unsigned int fpxr_Input_GetFloatActionState_RVA = 0x001DC3C0;

    // engine2.dll+0x001DC3E0  (size 0x17)
    // managed: long (IntPtr, IntPtr, long, ref Facepunch.XR.InputVector2ActionState)
    // called from: Facepunch.XR.Input.GetVector2ActionState(path, inputSource, outState)
    typedef __int64 (__cdecl* fpxr_Input_GetVector2ActionState_t)(void*, void*, __int64, void*);
    constexpr unsigned int fpxr_Input_GetVector2ActionState_RVA = 0x001DC3E0;

    // engine2.dll+0x001DC400  (size 0x17)
    // managed: long (IntPtr, IntPtr, long, ref Facepunch.XR.InputPoseActionState)
    // called from: Facepunch.XR.Input.GetPoseActionState(path, inputSource, outState)
    typedef __int64 (__cdecl* fpxr_Input_GetPoseActionState_t)(void*, void*, __int64, void*);
    constexpr unsigned int fpxr_Input_GetPoseActionState_RVA = 0x001DC400;

    // engine2.dll+0x001DC420  (size 0x1F)
    // managed: long (IntPtr, float, float, float, long)
    // called from: Facepunch.XR.Input.TriggerHapticVibration(duration, frequency, amplitude, inputSource)
    typedef __int64 (__cdecl* fpxr_Input_TriggerHapticVibration_t)(void*, float, float, float, __int64);
    constexpr unsigned int fpxr_Input_TriggerHapticVibration_RVA = 0x001DC420;

    // engine2.dll+0x001DC440  (size 0x17)
    // managed: long (IntPtr, long, long, ref Facepunch.XR.InputPoseHandState)
    // called from: Facepunch.XR.Input.GetHandPoseState(inputSource, motionRange, outState)
    typedef __int64 (__cdecl* fpxr_Input_GetHandPoseState_t)(void*, __int64, __int64, void*);
    constexpr unsigned int fpxr_Input_GetHandPoseState_RVA = 0x001DC440;

    // engine2.dll+0x001DC460  (size 0xDB)
    // managed: IntPtr (Facepunch.XR.InstanceInfo*)
    // called from: Facepunch.XR.Instance.Create(instanceInfo)
    typedef void* (__cdecl* fpxr_Instance_Create_t)(void*);
    constexpr unsigned int fpxr_Instance_Create_RVA = 0x001DC460;

    // engine2.dll+0x001DC540  (size 0x17)
    // managed: int ()
    // called from: Facepunch.XR.Instance.HasHeadset()
    typedef int (__cdecl* fpxr_Instance_HasHeadset_t)(void);
    constexpr unsigned int fpxr_Instance_HasHeadset_RVA = 0x001DC540;

    // engine2.dll+0x001DC560  (size 0x27)
    // managed: IntPtr (IntPtr, Facepunch.XR.VulkanInfo*)
    // called from: Facepunch.XR.Instance.Compositor(vulkanInfo)
    typedef void* (__cdecl* fpxr_Instance_Compositor_t)(void*, void*);
    constexpr unsigned int fpxr_Instance_Compositor_RVA = 0x001DC560;

    // engine2.dll+0x001CAE20  (size 0x16)
    // managed: IntPtr (IntPtr)
    // called from: Facepunch.XR.Instance.Input()
    typedef void* (__cdecl* fpxr_Instance_Input_t)(void*);
    constexpr unsigned int fpxr_Instance_Input_RVA = 0x001CAE20;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: Facepunch.XR.Instance.GetRequiredDeviceExtensions()
    typedef void* (__cdecl* fpxr_Instance_GetRequiredDeviceExtensions_t)(void*);
    constexpr unsigned int fpxr_Instance_GetRequiredDeviceExtensions_RVA = 0x001C9700;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: Facepunch.XR.Instance.GetRequiredInstanceExtensions()
    typedef void* (__cdecl* fpxr_Instance_GetRequiredInstanceExtensions_t)(void*);
    constexpr unsigned int fpxr_Instance_GetRequiredInstanceExtensions_RVA = 0x001C9700;

    // engine2.dll+0x001DC5D0  (size 0xA8)
    // managed: Facepunch.XR.InstanceProperties (IntPtr)
    // called from: Facepunch.XR.Instance.GetProperties()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Facepunch.XR.InstanceProperties (__cdecl* fpxr_Instance_GetProperties_t)(void*);
    constexpr unsigned int fpxr_Instance_GetProperties_RVA = 0x001DC5D0;

    // engine2.dll+0x00D82CF0  (size 0x166)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.op_Explicit(value)
    typedef void* (__cdecl* From_CSceneObject_To_CDecalSceneObject_t)(void*);
    constexpr unsigned int From_CSceneObject_To_CDecalSceneObject_RVA = 0x00D82CF0;

    // engine2.dll+0x001CBB10  (size 0x0)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.op_Implicit(value)
    typedef void* (__cdecl* To_CSceneObject_From_CDecalSceneObject_t)(void*);
    constexpr unsigned int To_CSceneObject_From_CDecalSceneObject_RVA = 0x001CBB10;

    // engine2.dll+0x001CBB20  (size 0x48)
    // managed: void (IntPtr, long, long)
    // called from: NativeEngine.CDecalSceneObject.ChangeFlags(nNewFlags, nNewFlagsMask)
    typedef void (__cdecl* CDclScnbjct_ChangeFlags_t)(void*, __int64, __int64);
    constexpr unsigned int CDclScnbjct_ChangeFlags_RVA = 0x001CBB20;

    // engine2.dll+0x001CBB70  (size 0x3F)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.CDecalSceneObject.SetFlags(nFlagsToOR)
    typedef void (__cdecl* CDclScnbjct_SetFlags_t)(void*, __int64);
    constexpr unsigned int CDclScnbjct_SetFlags_RVA = 0x001CBB70;

    // engine2.dll+0x001CBBB0  (size 0x1E)
    // managed: int (IntPtr, long)
    // called from: NativeEngine.CDecalSceneObject.HasFlags(nFlags)
    typedef int (__cdecl* CDclScnbjct_HasFlags_t)(void*, __int64);
    constexpr unsigned int CDclScnbjct_HasFlags_RVA = 0x001CBBB0;

    // engine2.dll+0x001CBBD0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.GetFlags()
    typedef __int64 (__cdecl* CDclScnbjct_GetFlags_t)(void*);
    constexpr unsigned int CDclScnbjct_GetFlags_RVA = 0x001CBBD0;

    // engine2.dll+0x001CBBF0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.GetOriginalFlags()
    typedef __int64 (__cdecl* CDclScnbjct_GetOriginalFlags_t)(void*);
    constexpr unsigned int CDclScnbjct_GetOriginalFlags_RVA = 0x001CBBF0;

    // engine2.dll+0x001CBC10  (size 0x42)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.CDecalSceneObject.ClearFlags(nFlagsToClear)
    typedef void (__cdecl* CDclScnbjct_ClearFlags_t)(void*, __int64);
    constexpr unsigned int CDclScnbjct_ClearFlags_RVA = 0x001CBC10;

    // engine2.dll+0x001CBC60  (size 0x18)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CDecalSceneObject.SetCullDistance(dist)
    typedef void (__cdecl* CDclScnbjct_SetCullDistance_t)(void*, float);
    constexpr unsigned int CDclScnbjct_SetCullDistance_RVA = 0x001CBC60;

    // engine2.dll+0x001CBC80  (size 0x2A)
    // managed: void (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.EnableLightingCache()
    typedef void (__cdecl* CDclScnbjct_EnableLightingCache_t)(void*);
    constexpr unsigned int CDclScnbjct_EnableLightingCache_RVA = 0x001CBC80;

    // engine2.dll+0x001CBCB0  (size 0x75)
    // managed: void (IntPtr, Vector3*, int)
    // called from: NativeEngine.CDecalSceneObject.SetLightingOrigin(vPos, worldspace)
    typedef void (__cdecl* CDclScnbjct_SetLightingOrigin_t)(void*, void*, int);
    constexpr unsigned int CDclScnbjct_SetLightingOrigin_RVA = 0x001CBCB0;

    // engine2.dll+0x001CBD30  (size 0x17F)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.GetLightingOrigin()
    typedef Vector3 (__cdecl* CDclScnbjct_GetLightingOrigin_t)(void*);
    constexpr unsigned int CDclScnbjct_GetLightingOrigin_RVA = 0x001CBD30;

    // engine2.dll+0x001CBEB0  (size 0x32)
    // managed: int (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.HasLightingOrigin()
    typedef int (__cdecl* CDclScnbjct_HasLightingOrigin_t)(void*);
    constexpr unsigned int CDclScnbjct_HasLightingOrigin_RVA = 0x001CBEB0;

    // engine2.dll+0x001CBEF0  (size 0x56)
    // managed: void (IntPtr, Vector4*)
    // called from: NativeEngine.CDecalSceneObject.SetTintRGBA(color)
    typedef void (__cdecl* CDclScnbjct_SetTintRGBA_t)(void*, void*);
    constexpr unsigned int CDclScnbjct_SetTintRGBA_RVA = 0x001CBEF0;

    // engine2.dll+0x001CBF50  (size 0x5E)
    // managed: Vector4 (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.GetTintRGBA()
    typedef Vector4 (__cdecl* CDclScnbjct_GetTintRGBA_t)(void*);
    constexpr unsigned int CDclScnbjct_GetTintRGBA_RVA = 0x001CBF50;

    // engine2.dll+0x001CBFB0  (size 0x26)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CDecalSceneObject.SetAlphaFade(nAlpha)
    typedef void (__cdecl* CDclScnbjct_SetAlphaFade_t)(void*, float);
    constexpr unsigned int CDclScnbjct_SetAlphaFade_RVA = 0x001CBFB0;

    // engine2.dll+0x001CBFE0  (size 0x14)
    // managed: float (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.GetAlphaFade()
    typedef float (__cdecl* CDclScnbjct_GetAlphaFade_t)(void*);
    constexpr unsigned int CDclScnbjct_GetAlphaFade_RVA = 0x001CBFE0;

    // engine2.dll+0x001CC000  (size 0x5F)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CDecalSceneObject.SetMaterialOverrideForMeshInstances(mat)
    typedef void (__cdecl* CDclScnbjct_SetMaterialOverrideForMeshInstances_t)(void*, void*);
    constexpr unsigned int CDclScnbjct_SetMaterialOverrideForMeshInstances_RVA = 0x001CC000;

    // engine2.dll+0x001CC060  (size 0x43)
    // managed: void (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.ClearMaterialOverrideList()
    typedef void (__cdecl* CDclScnbjct_ClearMaterialOverrideList_t)(void*);
    constexpr unsigned int CDclScnbjct_ClearMaterialOverrideList_RVA = 0x001CC060;

    // engine2.dll+0x001CC0B0  (size 0x68)
    // managed: void (IntPtr, IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CDecalSceneObject.SetMaterialOverride(hMaterial, nAttr, nAttrValueMatch)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CDclScnbjct_SetMaterialOverride_t)(void*, void*, Sandbox.StringToken, int);
    constexpr unsigned int CDclScnbjct_SetMaterialOverride_RVA = 0x001CC0B0;

    // engine2.dll+0x001CC120  (size 0x1D)
    // managed: int (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.IsLoaded()
    typedef int (__cdecl* CDclScnbjct_IsLoaded_t)(void*);
    constexpr unsigned int CDclScnbjct_IsLoaded_RVA = 0x001CC120;

    // engine2.dll+0x001CC140  (size 0x1F)
    // managed: int (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.IsRenderingEnabled()
    typedef int (__cdecl* CDclScnbjct_IsRenderingEnabled_t)(void*);
    constexpr unsigned int CDclScnbjct_IsRenderingEnabled_RVA = 0x001CC140;

    // engine2.dll+0x001CC160  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.SetLoaded()
    typedef void (__cdecl* CDclScnbjct_SetLoaded_t)(void*);
    constexpr unsigned int CDclScnbjct_SetLoaded_RVA = 0x001CC160;

    // engine2.dll+0x001CC1B0  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.ClearLoaded()
    typedef void (__cdecl* CDclScnbjct_ClearLoaded_t)(void*);
    constexpr unsigned int CDclScnbjct_ClearLoaded_RVA = 0x001CC1B0;

    // engine2.dll+0x001CC200  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.DisableRendering()
    typedef void (__cdecl* CDclScnbjct_DisableRendering_t)(void*);
    constexpr unsigned int CDclScnbjct_DisableRendering_RVA = 0x001CC200;

    // engine2.dll+0x001CC250  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.EnableRendering()
    typedef void (__cdecl* CDclScnbjct_EnableRendering_t)(void*);
    constexpr unsigned int CDclScnbjct_EnableRendering_RVA = 0x001CC250;

    // engine2.dll+0x001CC2A0  (size 0x60)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CDecalSceneObject.SetRenderingEnabled(bEnabled)
    typedef void (__cdecl* CDclScnbjct_SetRenderingEnabled_t)(void*, int);
    constexpr unsigned int CDclScnbjct_SetRenderingEnabled_RVA = 0x001CC2A0;

    // engine2.dll+0x001CC300  (size 0x88)
    // managed: float (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.GetBoundingSphereRadius()
    typedef float (__cdecl* CDclScnbjct_GetBoundingSphereRadius_t)(void*);
    constexpr unsigned int CDclScnbjct_GetBoundingSphereRadius_RVA = 0x001CC300;

    // engine2.dll+0x001CC390  (size 0x2DF)
    // managed: void (IntPtr, Transform*)
    // called from: NativeEngine.CDecalSceneObject.SetTransform(tx)
    typedef void (__cdecl* CDclScnbjct_SetTransform_t)(void*, void*);
    constexpr unsigned int CDclScnbjct_SetTransform_RVA = 0x001CC390;

    // engine2.dll+0x001CC670  (size 0x166)
    // managed: Transform (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.GetCTransform()
    typedef Transform (__cdecl* CDclScnbjct_GetCTransform_t)(void*);
    constexpr unsigned int CDclScnbjct_GetCTransform_RVA = 0x001CC670;

    // engine2.dll+0x001CC7E0  (size 0x2D)
    // managed: void (IntPtr, BBox*)
    // called from: NativeEngine.CDecalSceneObject.SetBounds(box)
    typedef void (__cdecl* CDclScnbjct_SetBounds_t)(void*, void*);
    constexpr unsigned int CDclScnbjct_SetBounds_RVA = 0x001CC7E0;

    // engine2.dll+0x001CC810  (size 0x2F)
    // managed: BBox (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.GetBounds()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* CDclScnbjct_GetBounds_t)(void*);
    constexpr unsigned int CDclScnbjct_GetBounds_RVA = 0x001CC810;

    // engine2.dll+0x001CC840  (size 0x23)
    // managed: void (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.SetBoundsInfinite()
    typedef void (__cdecl* CDclScnbjct_SetBoundsInfinite_t)(void*);
    constexpr unsigned int CDclScnbjct_SetBoundsInfinite_RVA = 0x001CC840;

    // engine2.dll+0x001CC870  (size 0x33)
    // managed: int (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.GetParent()
    typedef int (__cdecl* CDclScnbjct_GetParent_t)(void*);
    constexpr unsigned int CDclScnbjct_GetParent_RVA = 0x001CC870;

    // engine2.dll+0x001CC8B0  (size 0x31)
    // managed: void (IntPtr, Sandbox.StringToken, IntPtr, uint)
    // called from: NativeEngine.CDecalSceneObject.AddChildObject(nId, pChild, nChildUpdateFlags)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CDclScnbjct_AddChildObject_t)(void*, Sandbox.StringToken, void*, unsigned int);
    constexpr unsigned int CDclScnbjct_AddChildObject_RVA = 0x001CC8B0;

    // engine2.dll+0x001CC8F0  (size 0x29)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CDecalSceneObject.RemoveChild(obj)
    typedef void (__cdecl* CDclScnbjct_RemoveChild_t)(void*, void*);
    constexpr unsigned int CDclScnbjct_RemoveChild_RVA = 0x001CC8F0;

    // engine2.dll+0x001CC920  (size 0x33)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.GetAttributesPtrForModify()
    typedef void* (__cdecl* CDclScnbjct_GetAttributesPtrForModify_t)(void*);
    constexpr unsigned int CDclScnbjct_GetAttributesPtrForModify_RVA = 0x001CC920;

    // engine2.dll+0x001CC960  (size 0xBB)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CDecalSceneObject.EnableMeshGroups(nMask)
    typedef void (__cdecl* CDclScnbjct_EnableMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CDclScnbjct_EnableMeshGroups_RVA = 0x001CC960;

    // engine2.dll+0x001CCA20  (size 0xBB)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CDecalSceneObject.DisableMeshGroups(nMask)
    typedef void (__cdecl* CDclScnbjct_DisableMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CDclScnbjct_DisableMeshGroups_RVA = 0x001CCA20;

    // engine2.dll+0x001CCAE0  (size 0x78)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CDecalSceneObject.ResetMeshGroups(nMask)
    typedef void (__cdecl* CDclScnbjct_ResetMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CDclScnbjct_ResetMeshGroups_RVA = 0x001CCAE0;

    // engine2.dll+0x001CCB60  (size 0x30)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.GetCurrentMeshGroupMask()
    typedef unsigned __int64 (__cdecl* CDclScnbjct_GetCurrentMeshGroupMask_t)(void*);
    constexpr unsigned int CDclScnbjct_GetCurrentMeshGroupMask_RVA = 0x001CCB60;

    // engine2.dll+0x001CCB90  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.GetWorld()
    typedef int (__cdecl* CDclScnbjct_GetWorld_t)(void*);
    constexpr unsigned int CDclScnbjct_GetWorld_RVA = 0x001CCB90;

    // engine2.dll+0x001CCBC0  (size 0x5A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CDecalSceneObject.SetLOD(nLOD)
    typedef void (__cdecl* CDclScnbjct_SetLOD_t)(void*, int);
    constexpr unsigned int CDclScnbjct_SetLOD_RVA = 0x001CCBC0;

    // engine2.dll+0x001CCC20  (size 0x1F)
    // managed: void (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.DisableLOD()
    typedef void (__cdecl* CDclScnbjct_DisableLOD_t)(void*);
    constexpr unsigned int CDclScnbjct_DisableLOD_RVA = 0x001CCC20;

    // engine2.dll+0x001CCC40  (size 0x31)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.GetCurrentLODGroupMask()
    typedef unsigned __int64 (__cdecl* CDclScnbjct_GetCurrentLODGroupMask_t)(void*);
    constexpr unsigned int CDclScnbjct_GetCurrentLODGroupMask_RVA = 0x001CCC40;

    // engine2.dll+0x001CCC80  (size 0x26)
    // managed: int (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.GetCurrentLODLevel()
    typedef int (__cdecl* CDclScnbjct_GetCurrentLODLevel_t)(void*);
    constexpr unsigned int CDclScnbjct_GetCurrentLODLevel_RVA = 0x001CCC80;

    // engine2.dll+0x001CCCB0  (size 0x6E)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.GetModelHandle()
    typedef void* (__cdecl* CDclScnbjct_GetModelHandle_t)(void*);
    constexpr unsigned int CDclScnbjct_GetModelHandle_RVA = 0x001CCCB0;

    // engine2.dll+0x001CCD20  (size 0x22)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CDecalSceneObject.SetMaterialGroup(token)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CDclScnbjct_SetMaterialGroup_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CDclScnbjct_SetMaterialGroup_RVA = 0x001CCD20;

    // engine2.dll+0x001C4260  (size 0x35)
    // managed: void (IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CDecalSceneObject.SetBodyGroup(token, value)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CDclScnbjct_SetBodyGroup_t)(void*, Sandbox.StringToken, int);
    constexpr unsigned int CDclScnbjct_SetBodyGroup_RVA = 0x001C4260;

    // engine2.dll+0x001CCD70  (size 0x29)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CDecalSceneObject.SetBatchable(bIsBatchable)
    typedef void (__cdecl* CDclScnbjct_SetBatchable_t)(void*, int);
    constexpr unsigned int CDclScnbjct_SetBatchable_RVA = 0x001CCD70;

    // engine2.dll+0x001CCDA0  (size 0x19)
    // managed: int (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.IsNotBatchable()
    typedef int (__cdecl* CDclScnbjct_IsNotBatchable_t)(void*);
    constexpr unsigned int CDclScnbjct_IsNotBatchable_RVA = 0x001CCDA0;

    // engine2.dll+0x001CCDC0  (size 0x2D)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CDecalSceneObject.SetUniqueBatchGroup(bUnique)
    typedef void (__cdecl* CDclScnbjct_SetUniqueBatchGroup_t)(void*, int);
    constexpr unsigned int CDclScnbjct_SetUniqueBatchGroup_RVA = 0x001CCDC0;

    // engine2.dll+0x001C40C0  (size 0x70)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CDecalSceneObject.RemoveTag(tag)
    typedef void (__cdecl* CDclScnbjct_RemoveTag_t)(void*, unsigned int);
    constexpr unsigned int CDclScnbjct_RemoveTag_RVA = 0x001C40C0;

    // engine2.dll+0x001CCE10  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.RemoveAllTags()
    typedef void (__cdecl* CDclScnbjct_RemoveAllTags_t)(void*);
    constexpr unsigned int CDclScnbjct_RemoveAllTags_RVA = 0x001CCE10;

    // engine2.dll+0x001CCE30  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.GetTagCount()
    typedef int (__cdecl* CDclScnbjct_GetTagCount_t)(void*);
    constexpr unsigned int CDclScnbjct_GetTagCount_RVA = 0x001CCE30;

    // engine2.dll+0x001CCE50  (size 0x1C)
    // managed: uint (IntPtr, int)
    // called from: NativeEngine.CDecalSceneObject.GetTagAt(i)
    typedef unsigned int (__cdecl* CDclScnbjct_GetTagAt_t)(void*, int);
    constexpr unsigned int CDclScnbjct_GetTagAt_RVA = 0x001CCE50;

    // engine2.dll+0x001C4130  (size 0x6C)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CDecalSceneObject.AddTag(tag)
    typedef void (__cdecl* CDclScnbjct_AddTag_t)(void*, unsigned int);
    constexpr unsigned int CDclScnbjct_AddTag_RVA = 0x001C4130;

    // engine2.dll+0x001CCE90  (size 0x47)
    // managed: int (IntPtr, uint)
    // called from: NativeEngine.CDecalSceneObject.HasTag(tag)
    typedef int (__cdecl* CDclScnbjct_HasTag_t)(void*, unsigned int);
    constexpr unsigned int CDclScnbjct_HasTag_RVA = 0x001CCE90;

    // engine2.dll+0x001CCEE0  (size 0x29)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CDecalSceneObject.SetForceLayerID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CDclScnbjct_SetForceLayerID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CDclScnbjct_SetForceLayerID_RVA = 0x001CCEE0;

    // engine2.dll+0x001CCF10  (size 0x15)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CDecalSceneObject.SetLayerMatchID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CDclScnbjct_SetLayerMatchID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CDclScnbjct_SetLayerMatchID_RVA = 0x001CCF10;

    // engine2.dll+0x001CCF30  (size 0x3C)
    // managed: void (IntPtr)
    // called from: NativeEngine.CDecalSceneObject.UpdateFlagsBasedOnMaterial()
    typedef void (__cdecl* CDclScnbjct_UpdateFlagsBasedOnMaterial_t)(void*);
    constexpr unsigned int CDclScnbjct_UpdateFlagsBasedOnMaterial_RVA = 0x001CCF30;

    // engine2.dll+0x00272330  (size 0x11D)
    // managed: void (IntPtr, int, IntPtr)
    // called from: NativeEngine.CDecalSceneObject.SetMaterialOverrideByIndex(index, material)
    typedef void (__cdecl* CDclScnbjct_SetMaterialOverrideByIndex_t)(void*, int, void*);
    constexpr unsigned int CDclScnbjct_SetMaterialOverrideByIndex_RVA = 0x00272330;

    // engine2.dll+0x001CCFB0  (size 0x6C)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.get_m_hColor()
    typedef void* (__cdecl* Get__CDclScnbjct_m_hColor_t)(void*);
    constexpr unsigned int Get__CDclScnbjct_m_hColor_RVA = 0x001CCFB0;

    // engine2.dll+0x001CD020  (size 0xAC)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.set_m_hColor(value)
    typedef void (__cdecl* Set__CDclScnbjct_m_hColor_t)(void*, void*);
    constexpr unsigned int Set__CDclScnbjct_m_hColor_RVA = 0x001CD020;

    // engine2.dll+0x001CD0D0  (size 0x6C)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.get_m_hNormal()
    typedef void* (__cdecl* Get__CDclScnbjct_m_hNormal_t)(void*);
    constexpr unsigned int Get__CDclScnbjct_m_hNormal_RVA = 0x001CD0D0;

    // engine2.dll+0x001CD140  (size 0xAC)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.set_m_hNormal(value)
    typedef void (__cdecl* Set__CDclScnbjct_m_hNormal_t)(void*, void*);
    constexpr unsigned int Set__CDclScnbjct_m_hNormal_RVA = 0x001CD140;

    // engine2.dll+0x001CD1F0  (size 0x6C)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.get_m_hRMO()
    typedef void* (__cdecl* Get__CDclScnbjct_m_hRMO_t)(void*);
    constexpr unsigned int Get__CDclScnbjct_m_hRMO_RVA = 0x001CD1F0;

    // engine2.dll+0x001CD260  (size 0xAC)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.set_m_hRMO(value)
    typedef void (__cdecl* Set__CDclScnbjct_m_hRMO_t)(void*, void*);
    constexpr unsigned int Set__CDclScnbjct_m_hRMO_RVA = 0x001CD260;

    // engine2.dll+0x001CD310  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.get_m_nSortOrder()
    typedef unsigned int (__cdecl* Get__CDclScnbjct_m_nSortOrder_t)(void*);
    constexpr unsigned int Get__CDclScnbjct_m_nSortOrder_RVA = 0x001CD310;

    // engine2.dll+0x001CD320  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.set_m_nSortOrder(value)
    typedef void (__cdecl* Set__CDclScnbjct_m_nSortOrder_t)(void*, unsigned int);
    constexpr unsigned int Set__CDclScnbjct_m_nSortOrder_RVA = 0x001CD320;

    // engine2.dll+0x001CD330  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.get_m_nExclusionBitMask()
    typedef unsigned int (__cdecl* Get__CDclScnbjct_m_nExclusionBitMask_t)(void*);
    constexpr unsigned int Get__CDclScnbjct_m_nExclusionBitMask_RVA = 0x001CD330;

    // engine2.dll+0x001CD340  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.set_m_nExclusionBitMask(value)
    typedef void (__cdecl* Set__CDclScnbjct_m_nExclusionBitMask_t)(void*, unsigned int);
    constexpr unsigned int Set__CDclScnbjct_m_nExclusionBitMask_RVA = 0x001CD340;

    // engine2.dll+0x001CD350  (size 0x0)
    // managed: Vector4 (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.get_m_vColorTint()
    typedef Vector4 (__cdecl* Get__CDclScnbjct_m_vColorTint_t)(void*);
    constexpr unsigned int Get__CDclScnbjct_m_vColorTint_RVA = 0x001CD350;

    // engine2.dll+0x001CD380  (size 0x0)
    // managed: void (IntPtr, Vector4*)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.set_m_vColorTint(value)
    typedef void (__cdecl* Set__CDclScnbjct_m_vColorTint_t)(void*, void*);
    constexpr unsigned int Set__CDclScnbjct_m_vColorTint_RVA = 0x001CD380;

    // engine2.dll+0x001CD3B0  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.get_m_flAttenuationAngle()
    typedef float (__cdecl* Get__CDclScnbjct_m_flAttenuationAngle_t)(void*);
    constexpr unsigned int Get__CDclScnbjct_m_flAttenuationAngle_RVA = 0x001CD3B0;

    // engine2.dll+0x001CD3C0  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.set_m_flAttenuationAngle(value)
    typedef void (__cdecl* Set__CDclScnbjct_m_flAttenuationAngle_t)(void*, float);
    constexpr unsigned int Set__CDclScnbjct_m_flAttenuationAngle_RVA = 0x001CD3C0;

    // engine2.dll+0x001CD3D0  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.get_m_flColorMix()
    typedef float (__cdecl* Get__CDclScnbjct_m_flColorMix_t)(void*);
    constexpr unsigned int Get__CDclScnbjct_m_flColorMix_RVA = 0x001CD3D0;

    // engine2.dll+0x001CD3E0  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.set_m_flColorMix(value)
    typedef void (__cdecl* Set__CDclScnbjct_m_flColorMix_t)(void*, float);
    constexpr unsigned int Set__CDclScnbjct_m_flColorMix_RVA = 0x001CD3E0;

    // engine2.dll+0x001CD3F0  (size 0x6C)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.get_m_hEmission()
    typedef void* (__cdecl* Get__CDclScnbjct_m_hEmission_t)(void*);
    constexpr unsigned int Get__CDclScnbjct_m_hEmission_RVA = 0x001CD3F0;

    // engine2.dll+0x001CD460  (size 0xAC)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.set_m_hEmission(value)
    typedef void (__cdecl* Set__CDclScnbjct_m_hEmission_t)(void*, void*);
    constexpr unsigned int Set__CDclScnbjct_m_hEmission_RVA = 0x001CD460;

    // engine2.dll+0x001CD510  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.get_m_flEmissionEnergy()
    typedef float (__cdecl* Get__CDclScnbjct_m_flEmissionEnergy_t)(void*);
    constexpr unsigned int Get__CDclScnbjct_m_flEmissionEnergy_RVA = 0x001CD510;

    // engine2.dll+0x001CD520  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.set_m_flEmissionEnergy(value)
    typedef void (__cdecl* Set__CDclScnbjct_m_flEmissionEnergy_t)(void*, float);
    constexpr unsigned int Set__CDclScnbjct_m_flEmissionEnergy_RVA = 0x001CD520;

    // engine2.dll+0x001CD530  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.get_m_nSequenceIndex()
    typedef unsigned int (__cdecl* Get__CDclScnbjct_m_nSequenceIndex_t)(void*);
    constexpr unsigned int Get__CDclScnbjct_m_nSequenceIndex_RVA = 0x001CD530;

    // engine2.dll+0x001CD540  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.set_m_nSequenceIndex(value)
    typedef void (__cdecl* Set__CDclScnbjct_m_nSequenceIndex_t)(void*, unsigned int);
    constexpr unsigned int Set__CDclScnbjct_m_nSequenceIndex_RVA = 0x001CD540;

    // engine2.dll+0x001CD550  (size 0x6C)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.get_m_hHeight()
    typedef void* (__cdecl* Get__CDclScnbjct_m_hHeight_t)(void*);
    constexpr unsigned int Get__CDclScnbjct_m_hHeight_RVA = 0x001CD550;

    // engine2.dll+0x001CD5C0  (size 0xAC)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.set_m_hHeight(value)
    typedef void (__cdecl* Set__CDclScnbjct_m_hHeight_t)(void*, void*);
    constexpr unsigned int Set__CDclScnbjct_m_hHeight_RVA = 0x001CD5C0;

    // engine2.dll+0x001CD670  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.get_m_flParallaxStrength()
    typedef float (__cdecl* Get__CDclScnbjct_m_flParallaxStrength_t)(void*);
    constexpr unsigned int Get__CDclScnbjct_m_flParallaxStrength_RVA = 0x001CD670;

    // engine2.dll+0x001CD680  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.set_m_flParallaxStrength(value)
    typedef void (__cdecl* Set__CDclScnbjct_m_flParallaxStrength_t)(void*, float);
    constexpr unsigned int Set__CDclScnbjct_m_flParallaxStrength_RVA = 0x001CD680;

    // engine2.dll+0x001CD690  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.get_m_nSamplerIndex()
    typedef int (__cdecl* Get__CDclScnbjct_m_nSamplerIndex_t)(void*);
    constexpr unsigned int Get__CDclScnbjct_m_nSamplerIndex_RVA = 0x001CD690;

    // engine2.dll+0x001CD6A0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.set_m_nSamplerIndex(value)
    typedef void (__cdecl* Set__CDclScnbjct_m_nSamplerIndex_t)(void*, int);
    constexpr unsigned int Set__CDclScnbjct_m_nSamplerIndex_RVA = 0x001CD6A0;

    // engine2.dll+0x001CD6B0  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.get_m_flCoverageAmount()
    typedef float (__cdecl* Get__CDclScnbjct_m_flCoverageAmount_t)(void*);
    constexpr unsigned int Get__CDclScnbjct_m_flCoverageAmount_RVA = 0x001CD6B0;

    // engine2.dll+0x001CD6C0  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.set_m_flCoverageAmount(value)
    typedef void (__cdecl* Set__CDclScnbjct_m_flCoverageAmount_t)(void*, float);
    constexpr unsigned int Set__CDclScnbjct_m_flCoverageAmount_RVA = 0x001CD6C0;

    // engine2.dll+0x001CD6D0  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.get_m_flCoverageRange()
    typedef float (__cdecl* Get__CDclScnbjct_m_flCoverageRange_t)(void*);
    constexpr unsigned int Get__CDclScnbjct_m_flCoverageRange_RVA = 0x001CD6D0;

    // engine2.dll+0x001CD6E0  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: NativeEngine.CDecalSceneObject.set_m_flCoverageRange(value)
    typedef void (__cdecl* Set__CDclScnbjct_m_flCoverageRange_t)(void*, float);
    constexpr unsigned int Set__CDclScnbjct_m_flCoverageRange_RVA = 0x001CD6E0;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr, Sandbox.StringToken, IntPtr)
    // called from: NativeEngine.CEntityKeyValues.GetValueString(key, pDefaultValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void* (__cdecl* CEntityKeyValues_GetValueString_t)(void*, Sandbox.StringToken, void*);
    constexpr unsigned int CEntityKeyValues_GetValueString_RVA = 0x001C9700;

    // engine2.dll+0x001CDBD0  (size 0x12)
    // managed: int (IntPtr)
    // called from: NativeEngine.CEntityKeyValues.GetKeyCount()
    typedef int (__cdecl* CEntityKeyValues_GetKeyCount_t)(void*);
    constexpr unsigned int CEntityKeyValues_GetKeyCount_RVA = 0x001CDBD0;

    // engine2.dll+0x001CDBF0  (size 0x4B)
    // managed: uint (IntPtr, int)
    // called from: NativeEngine.CEntityKeyValues.GetKey(nIdx)
    typedef unsigned int (__cdecl* CEntityKeyValues_GetKey_t)(void*, int);
    constexpr unsigned int CEntityKeyValues_GetKey_RVA = 0x001CDBF0;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr, uint, IntPtr)
    // called from: NativeEngine.CEntityKeyValues.GetValueString(key, pDefaultValue)
    typedef void* (__cdecl* CEntityKeyValues_GetValueString_1_t)(void*, unsigned int, void*);
    constexpr unsigned int CEntityKeyValues_GetValueString_1_RVA = 0x001C9700;

    // engine2.dll+0x00D82CF0  (size 0x166)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.op_Explicit(value)
    typedef void* (__cdecl* From_CSceneLightObject_To_CEnvMapSceneObject_t)(void*);
    constexpr unsigned int From_CSceneLightObject_To_CEnvMapSceneObject_RVA = 0x00D82CF0;

    // engine2.dll+0x001CBB10  (size 0x0)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.op_Implicit(value)
    typedef void* (__cdecl* To_CSceneLightObject_From_CEnvMapSceneObject_t)(void*);
    constexpr unsigned int To_CSceneLightObject_From_CEnvMapSceneObject_RVA = 0x001CBB10;

    // engine2.dll+0x00D82CF0  (size 0x166)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.op_Explicit(value)
    typedef void* (__cdecl* From_CSceneObject_To_CEnvMapSceneObject_t)(void*);
    constexpr unsigned int From_CSceneObject_To_CEnvMapSceneObject_RVA = 0x00D82CF0;

    // engine2.dll+0x001CBB10  (size 0x0)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.op_Implicit(value)
    typedef void* (__cdecl* To_CSceneObject_From_CEnvMapSceneObject_t)(void*);
    constexpr unsigned int To_CSceneObject_From_CEnvMapSceneObject_RVA = 0x001CBB10;

    // engine2.dll+0x001C51C0  (size 0xA0)
    // managed: void (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.CalculateRadianceSH()
    typedef void (__cdecl* CnvMpScnbjct_CalculateRadianceSH_t)(void*);
    constexpr unsigned int CnvMpScnbjct_CalculateRadianceSH_RVA = 0x001C51C0;

    // engine2.dll+0x001C5410  (size 0x798)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.CalculateRadianceSH(hTexture)
    typedef void (__cdecl* CnvMpScnbjct_CalculateRadianceSH_1_t)(void*, void*);
    constexpr unsigned int CnvMpScnbjct_CalculateRadianceSH_1_RVA = 0x001C5410;

    // engine2.dll+0x001CDD00  (size 0x2C3)
    // managed: void (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.CalculateNormalizationSH()
    typedef void (__cdecl* CnvMpScnbjct_CalculateNormalizationSH_t)(void*);
    constexpr unsigned int CnvMpScnbjct_CalculateNormalizationSH_RVA = 0x001CDD00;

    // engine2.dll+0x001CDFD0  (size 0x7F)
    // managed: void (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.CalculateBounds()
    typedef void (__cdecl* CnvMpScnbjct_CalculateBounds_t)(void*);
    constexpr unsigned int CnvMpScnbjct_CalculateBounds_RVA = 0x001CDFD0;

    // engine2.dll+0x001CE050  (size 0x72)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.CEnvMapSceneObject.SetWorldPosition(pos)
    typedef void (__cdecl* CnvMpScnbjct_SetWorldPosition_t)(void*, void*);
    constexpr unsigned int CnvMpScnbjct_SetWorldPosition_RVA = 0x001CE050;

    // engine2.dll+0x001CE0D0  (size 0x27)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetWorldPosition()
    typedef Vector3 (__cdecl* CnvMpScnbjct_GetWorldPosition_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetWorldPosition_RVA = 0x001CE0D0;

    // engine2.dll+0x001C43B0  (size 0x186)
    // managed: void (IntPtr, Rotation*)
    // called from: NativeEngine.CEnvMapSceneObject.SetWorldDirection(dir)
    typedef void (__cdecl* CnvMpScnbjct_SetWorldDirection_t)(void*, void*);
    constexpr unsigned int CnvMpScnbjct_SetWorldDirection_RVA = 0x001C43B0;

    // engine2.dll+0x001CE130  (size 0x27)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetWorldDirection()
    typedef Vector3 (__cdecl* CnvMpScnbjct_GetWorldDirection_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetWorldDirection_RVA = 0x001CE130;

    // engine2.dll+0x001C4540  (size 0x87)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.CEnvMapSceneObject.SetColor(color)
    typedef void (__cdecl* CnvMpScnbjct_SetColor_t)(void*, void*);
    constexpr unsigned int CnvMpScnbjct_SetColor_RVA = 0x001C4540;

    // engine2.dll+0x001CE190  (size 0x72)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.CEnvMapSceneObject.SetBounceColor(color)
    typedef void (__cdecl* CnvMpScnbjct_SetBounceColor_t)(void*, void*);
    constexpr unsigned int CnvMpScnbjct_SetBounceColor_RVA = 0x001CE190;

    // engine2.dll+0x001CE210  (size 0x27)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetColor()
    typedef Vector3 (__cdecl* CnvMpScnbjct_GetColor_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetColor_RVA = 0x001CE210;

    // engine2.dll+0x001CE240  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CEnvMapSceneObject.SetRadius(radius)
    typedef void (__cdecl* CnvMpScnbjct_SetRadius_t)(void*, float);
    constexpr unsigned int CnvMpScnbjct_SetRadius_RVA = 0x001CE240;

    // engine2.dll+0x001CE2A0  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetRadius()
    typedef float (__cdecl* CnvMpScnbjct_GetRadius_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetRadius_RVA = 0x001CE2A0;

    // engine2.dll+0x001CE2C0  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CEnvMapSceneObject.SetTheta(f)
    typedef void (__cdecl* CnvMpScnbjct_SetTheta_t)(void*, float);
    constexpr unsigned int CnvMpScnbjct_SetTheta_RVA = 0x001CE2C0;

    // engine2.dll+0x001CE320  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetTheta()
    typedef float (__cdecl* CnvMpScnbjct_GetTheta_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetTheta_RVA = 0x001CE320;

    // engine2.dll+0x001CE340  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CEnvMapSceneObject.SetPhi(f)
    typedef void (__cdecl* CnvMpScnbjct_SetPhi_t)(void*, float);
    constexpr unsigned int CnvMpScnbjct_SetPhi_RVA = 0x001CE340;

    // engine2.dll+0x001CE3A0  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetPhi()
    typedef float (__cdecl* CnvMpScnbjct_GetPhi_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetPhi_RVA = 0x001CE3A0;

    // engine2.dll+0x001CE3C0  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CEnvMapSceneObject.SetFallOff(f)
    typedef void (__cdecl* CnvMpScnbjct_SetFallOff_t)(void*, float);
    constexpr unsigned int CnvMpScnbjct_SetFallOff_RVA = 0x001CE3C0;

    // engine2.dll+0x001CE420  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetFallOff()
    typedef float (__cdecl* CnvMpScnbjct_GetFallOff_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetFallOff_RVA = 0x001CE420;

    // engine2.dll+0x001CE440  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetShadowTextureResolution()
    typedef int (__cdecl* CnvMpScnbjct_GetShadowTextureResolution_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetShadowTextureResolution_RVA = 0x001CE440;

    // engine2.dll+0x001CE460  (size 0x1B)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CEnvMapSceneObject.SetShadowTextureResolution(v)
    typedef void (__cdecl* CnvMpScnbjct_SetShadowTextureResolution_t)(void*, int);
    constexpr unsigned int CnvMpScnbjct_SetShadowTextureResolution_RVA = 0x001CE460;

    // engine2.dll+0x001CE480  (size 0x1A)
    // managed: int (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetShadows()
    typedef int (__cdecl* CnvMpScnbjct_GetShadows_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetShadows_RVA = 0x001CE480;

    // engine2.dll+0x001CE4A0  (size 0x1A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CEnvMapSceneObject.SetShadows(v)
    typedef void (__cdecl* CnvMpScnbjct_SetShadows_t)(void*, int);
    constexpr unsigned int CnvMpScnbjct_SetShadows_RVA = 0x001CE4A0;

    // engine2.dll+0x001CE4C0  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CEnvMapSceneObject.SetConstantAttn(f)
    typedef void (__cdecl* CnvMpScnbjct_SetConstantAttn_t)(void*, float);
    constexpr unsigned int CnvMpScnbjct_SetConstantAttn_RVA = 0x001CE4C0;

    // engine2.dll+0x001CE520  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetConstantAttn()
    typedef float (__cdecl* CnvMpScnbjct_GetConstantAttn_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetConstantAttn_RVA = 0x001CE520;

    // engine2.dll+0x001CE540  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CEnvMapSceneObject.SetLinearAttn(f)
    typedef void (__cdecl* CnvMpScnbjct_SetLinearAttn_t)(void*, float);
    constexpr unsigned int CnvMpScnbjct_SetLinearAttn_RVA = 0x001CE540;

    // engine2.dll+0x001CE5A0  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetLinearAttn()
    typedef float (__cdecl* CnvMpScnbjct_GetLinearAttn_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetLinearAttn_RVA = 0x001CE5A0;

    // engine2.dll+0x001CE5C0  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CEnvMapSceneObject.SetQuadraticAttn(f)
    typedef void (__cdecl* CnvMpScnbjct_SetQuadraticAttn_t)(void*, float);
    constexpr unsigned int CnvMpScnbjct_SetQuadraticAttn_RVA = 0x001CE5C0;

    // engine2.dll+0x001CE620  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetQuadraticAttn()
    typedef float (__cdecl* CnvMpScnbjct_GetQuadraticAttn_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetQuadraticAttn_RVA = 0x001CE620;

    // engine2.dll+0x001C45D0  (size 0xA3)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.SetLightCookie(f)
    typedef void (__cdecl* CnvMpScnbjct_SetLightCookie_t)(void*, void*);
    constexpr unsigned int CnvMpScnbjct_SetLightCookie_RVA = 0x001C45D0;

    // engine2.dll+0x001CE680  (size 0x49)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetLightCookie()
    typedef void* (__cdecl* CnvMpScnbjct_GetLightCookie_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetLightCookie_RVA = 0x001CE680;

    // engine2.dll+0x001CE6D0  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetShadowCascades()
    typedef int (__cdecl* CnvMpScnbjct_GetShadowCascades_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetShadowCascades_RVA = 0x001CE6D0;

    // engine2.dll+0x001CE6F0  (size 0x27)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CEnvMapSceneObject.SetShadowCascades(v)
    typedef void (__cdecl* CnvMpScnbjct_SetShadowCascades_t)(void*, int);
    constexpr unsigned int CnvMpScnbjct_SetShadowCascades_RVA = 0x001CE6F0;

    // engine2.dll+0x001CE720  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetShadowCascadeSplitRatio()
    typedef float (__cdecl* CnvMpScnbjct_GetShadowCascadeSplitRatio_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetShadowCascadeSplitRatio_RVA = 0x001CE720;

    // engine2.dll+0x001CE740  (size 0x17)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CEnvMapSceneObject.SetShadowCascadeSplitRatio(v)
    typedef void (__cdecl* CnvMpScnbjct_SetShadowCascadeSplitRatio_t)(void*, float);
    constexpr unsigned int CnvMpScnbjct_SetShadowCascadeSplitRatio_RVA = 0x001CE740;

    // engine2.dll+0x001CE760  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetCascadeDistanceScale()
    typedef float (__cdecl* CnvMpScnbjct_GetCascadeDistanceScale_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetCascadeDistanceScale_RVA = 0x001CE760;

    // engine2.dll+0x001CE780  (size 0x17)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CEnvMapSceneObject.SetCascadeDistanceScale(dist)
    typedef void (__cdecl* CnvMpScnbjct_SetCascadeDistanceScale_t)(void*, float);
    constexpr unsigned int CnvMpScnbjct_SetCascadeDistanceScale_RVA = 0x001CE780;

    // engine2.dll+0x001CE7A0  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetFogContributionStength()
    typedef float (__cdecl* CnvMpScnbjct_GetFogContributionStength_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetFogContributionStength_RVA = 0x001CE7A0;

    // engine2.dll+0x001CE7C0  (size 0x17)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CEnvMapSceneObject.SetFogContributionStength(v)
    typedef void (__cdecl* CnvMpScnbjct_SetFogContributionStength_t)(void*, float);
    constexpr unsigned int CnvMpScnbjct_SetFogContributionStength_RVA = 0x001CE7C0;

    // engine2.dll+0x001CE7E0  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetFogLightingMode()
    typedef int (__cdecl* CnvMpScnbjct_GetFogLightingMode_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetFogLightingMode_RVA = 0x001CE7E0;

    // engine2.dll+0x001CE800  (size 0x15)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CEnvMapSceneObject.SetFogLightingMode(v)
    typedef void (__cdecl* CnvMpScnbjct_SetFogLightingMode_t)(void*, int);
    constexpr unsigned int CnvMpScnbjct_SetFogLightingMode_RVA = 0x001CE800;

    // engine2.dll+0x001CE820  (size 0x15)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CEnvMapSceneObject.SetBakeLightIndex(v)
    typedef void (__cdecl* CnvMpScnbjct_SetBakeLightIndex_t)(void*, int);
    constexpr unsigned int CnvMpScnbjct_SetBakeLightIndex_RVA = 0x001CE820;

    // engine2.dll+0x001CE840  (size 0x17)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CEnvMapSceneObject.SetBakeLightIndexScale(v)
    typedef void (__cdecl* CnvMpScnbjct_SetBakeLightIndexScale_t)(void*, float);
    constexpr unsigned int CnvMpScnbjct_SetBakeLightIndexScale_RVA = 0x001CE840;

    // engine2.dll+0x001CE860  (size 0x1A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CEnvMapSceneObject.SetUsesIndexedBakedLighting(v)
    typedef void (__cdecl* CnvMpScnbjct_SetUsesIndexedBakedLighting_t)(void*, int);
    constexpr unsigned int CnvMpScnbjct_SetUsesIndexedBakedLighting_RVA = 0x001CE860;

    // engine2.dll+0x001CE880  (size 0x1A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CEnvMapSceneObject.SetRenderDiffuse(v)
    typedef void (__cdecl* CnvMpScnbjct_SetRenderDiffuse_t)(void*, int);
    constexpr unsigned int CnvMpScnbjct_SetRenderDiffuse_RVA = 0x001CE880;

    // engine2.dll+0x001CE8A0  (size 0x1A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CEnvMapSceneObject.SetRenderSpecular(v)
    typedef void (__cdecl* CnvMpScnbjct_SetRenderSpecular_t)(void*, int);
    constexpr unsigned int CnvMpScnbjct_SetRenderSpecular_RVA = 0x001CE8A0;

    // engine2.dll+0x001CE8C0  (size 0x1A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CEnvMapSceneObject.SetRenderTransmissive(v)
    typedef void (__cdecl* CnvMpScnbjct_SetRenderTransmissive_t)(void*, int);
    constexpr unsigned int CnvMpScnbjct_SetRenderTransmissive_RVA = 0x001CE8C0;

    // engine2.dll+0x001CE8E0  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CEnvMapSceneObject.SetLightSourceSize0(v)
    typedef void (__cdecl* CnvMpScnbjct_SetLightSourceSize0_t)(void*, float);
    constexpr unsigned int CnvMpScnbjct_SetLightSourceSize0_RVA = 0x001CE8E0;

    // engine2.dll+0x001CE940  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CEnvMapSceneObject.SetLightSourceSize1(v)
    typedef void (__cdecl* CnvMpScnbjct_SetLightSourceSize1_t)(void*, float);
    constexpr unsigned int CnvMpScnbjct_SetLightSourceSize1_RVA = 0x001CE940;

    // engine2.dll+0x001CE9A0  (size 0x15)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CEnvMapSceneObject.SetShadowTextureWidth(v)
    typedef void (__cdecl* CnvMpScnbjct_SetShadowTextureWidth_t)(void*, int);
    constexpr unsigned int CnvMpScnbjct_SetShadowTextureWidth_RVA = 0x001CE9A0;

    // engine2.dll+0x001CE9C0  (size 0x15)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CEnvMapSceneObject.SetShadowTextureHeight(v)
    typedef void (__cdecl* CnvMpScnbjct_SetShadowTextureHeight_t)(void*, int);
    constexpr unsigned int CnvMpScnbjct_SetShadowTextureHeight_RVA = 0x001CE9C0;

    // engine2.dll+0x001CE440  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetShadowTextureWidth()
    typedef int (__cdecl* CnvMpScnbjct_GetShadowTextureWidth_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetShadowTextureWidth_RVA = 0x001CE440;

    // engine2.dll+0x001CE9E0  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetShadowTextureHeight()
    typedef int (__cdecl* CnvMpScnbjct_GetShadowTextureHeight_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetShadowTextureHeight_RVA = 0x001CE9E0;

    // engine2.dll+0x001CEA00  (size 0x15)
    // managed: uint (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetLightFlags()
    typedef unsigned int (__cdecl* CnvMpScnbjct_GetLightFlags_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetLightFlags_RVA = 0x001CEA00;

    // engine2.dll+0x001CEA20  (size 0x15)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CEnvMapSceneObject.SetLightFlags(flags)
    typedef void (__cdecl* CnvMpScnbjct_SetLightFlags_t)(void*, unsigned int);
    constexpr unsigned int CnvMpScnbjct_SetLightFlags_RVA = 0x001CEA20;

    // engine2.dll+0x001CEA40  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetLightShape()
    typedef __int64 (__cdecl* CnvMpScnbjct_GetLightShape_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetLightShape_RVA = 0x001CEA40;

    // engine2.dll+0x001CEA60  (size 0x56)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.CEnvMapSceneObject.SetLightShape(shape)
    typedef void (__cdecl* CnvMpScnbjct_SetLightShape_t)(void*, __int64);
    constexpr unsigned int CnvMpScnbjct_SetLightShape_RVA = 0x001CEA60;

    // engine2.dll+0x001CEAC0  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CEnvMapSceneObject.SetLightSourceDim0(v)
    typedef void (__cdecl* CnvMpScnbjct_SetLightSourceDim0_t)(void*, float);
    constexpr unsigned int CnvMpScnbjct_SetLightSourceDim0_RVA = 0x001CEAC0;

    // engine2.dll+0x001CEB20  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CEnvMapSceneObject.SetLightSourceDim1(v)
    typedef void (__cdecl* CnvMpScnbjct_SetLightSourceDim1_t)(void*, float);
    constexpr unsigned int CnvMpScnbjct_SetLightSourceDim1_RVA = 0x001CEB20;

    // engine2.dll+0x001CEB80  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CEnvMapSceneObject.GetLightType()
    typedef int (__cdecl* CnvMpScnbjct_GetLightType_t)(void*);
    constexpr unsigned int CnvMpScnbjct_GetLightType_RVA = 0x001CEB80;

    // engine2.dll+0x001CEBA0  (size 0x0)
    // managed: long (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.get_m_nProjectionMode()
    typedef __int64 (__cdecl* Get__CnvMpScnbjct_m_nProjectionMode_t)(void*);
    constexpr unsigned int Get__CnvMpScnbjct_m_nProjectionMode_RVA = 0x001CEBA0;

    // engine2.dll+0x001CEBB0  (size 0x0)
    // managed: void (IntPtr, long)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.set_m_nProjectionMode(value)
    typedef void (__cdecl* Set__CnvMpScnbjct_m_nProjectionMode_t)(void*, __int64);
    constexpr unsigned int Set__CnvMpScnbjct_m_nProjectionMode_RVA = 0x001CEBB0;

    // engine2.dll+0x001CEBC0  (size 0x0)
    // managed: Vector3 (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.get_m_vBoxProjectMins()
    typedef Vector3 (__cdecl* Get__CnvMpScnbjct_m_vBoxProjectMins_t)(void*);
    constexpr unsigned int Get__CnvMpScnbjct_m_vBoxProjectMins_RVA = 0x001CEBC0;

    // engine2.dll+0x001CEBE0  (size 0x0)
    // managed: void (IntPtr, Vector3*)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.set_m_vBoxProjectMins(value)
    typedef void (__cdecl* Set__CnvMpScnbjct_m_vBoxProjectMins_t)(void*, void*);
    constexpr unsigned int Set__CnvMpScnbjct_m_vBoxProjectMins_RVA = 0x001CEBE0;

    // engine2.dll+0x001CEC00  (size 0x0)
    // managed: Vector3 (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.get_m_vBoxProjectMaxs()
    typedef Vector3 (__cdecl* Get__CnvMpScnbjct_m_vBoxProjectMaxs_t)(void*);
    constexpr unsigned int Get__CnvMpScnbjct_m_vBoxProjectMaxs_RVA = 0x001CEC00;

    // engine2.dll+0x001CEC20  (size 0x0)
    // managed: void (IntPtr, Vector3*)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.set_m_vBoxProjectMaxs(value)
    typedef void (__cdecl* Set__CnvMpScnbjct_m_vBoxProjectMaxs_t)(void*, void*);
    constexpr unsigned int Set__CnvMpScnbjct_m_vBoxProjectMaxs_RVA = 0x001CEC20;

    // engine2.dll+0x001CEC40  (size 0x0)
    // managed: Vector3 (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.get_m_vColor()
    typedef Vector3 (__cdecl* Get__CnvMpScnbjct_m_vColor_t)(void*);
    constexpr unsigned int Get__CnvMpScnbjct_m_vColor_RVA = 0x001CEC40;

    // engine2.dll+0x001CEC60  (size 0x0)
    // managed: void (IntPtr, Vector3*)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.set_m_vColor(value)
    typedef void (__cdecl* Set__CnvMpScnbjct_m_vColor_t)(void*, void*);
    constexpr unsigned int Set__CnvMpScnbjct_m_vColor_RVA = 0x001CEC60;

    // engine2.dll+0x001CEC80  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.get_m_nRenderPriority()
    typedef int (__cdecl* Get__CnvMpScnbjct_m_nRenderPriority_t)(void*);
    constexpr unsigned int Get__CnvMpScnbjct_m_nRenderPriority_RVA = 0x001CEC80;

    // engine2.dll+0x001CEC90  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.set_m_nRenderPriority(value)
    typedef void (__cdecl* Set__CnvMpScnbjct_m_nRenderPriority_t)(void*, int);
    constexpr unsigned int Set__CnvMpScnbjct_m_nRenderPriority_RVA = 0x001CEC90;

    // engine2.dll+0x001CECA0  (size 0x6C)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.get_m_hEnvMapTexture()
    typedef void* (__cdecl* Get__CnvMpScnbjct_m_hEnvMapTexture_t)(void*);
    constexpr unsigned int Get__CnvMpScnbjct_m_hEnvMapTexture_RVA = 0x001CECA0;

    // engine2.dll+0x001CED10  (size 0xAC)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.set_m_hEnvMapTexture(value)
    typedef void (__cdecl* Set__CnvMpScnbjct_m_hEnvMapTexture_t)(void*, void*);
    constexpr unsigned int Set__CnvMpScnbjct_m_hEnvMapTexture_RVA = 0x001CED10;

    // engine2.dll+0x001CEDC0  (size 0x0)
    // managed: Vector4 (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.get_m_vNormalizationSH()
    typedef Vector4 (__cdecl* Get__CnvMpScnbjct_m_vNormalizationSH_t)(void*);
    constexpr unsigned int Get__CnvMpScnbjct_m_vNormalizationSH_RVA = 0x001CEDC0;

    // engine2.dll+0x001CEDF0  (size 0x0)
    // managed: void (IntPtr, Vector4*)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.set_m_vNormalizationSH(value)
    typedef void (__cdecl* Set__CnvMpScnbjct_m_vNormalizationSH_t)(void*, void*);
    constexpr unsigned int Set__CnvMpScnbjct_m_vNormalizationSH_RVA = 0x001CEDF0;

    // engine2.dll+0x001CEE20  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.get_m_flFeathering()
    typedef float (__cdecl* Get__CnvMpScnbjct_m_flFeathering_t)(void*);
    constexpr unsigned int Get__CnvMpScnbjct_m_flFeathering_RVA = 0x001CEE20;

    // engine2.dll+0x001CEE30  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: NativeEngine.CEnvMapSceneObject.set_m_flFeathering(value)
    typedef void (__cdecl* Set__CnvMpScnbjct_m_flFeathering_t)(void*, float);
    constexpr unsigned int Set__CnvMpScnbjct_m_flFeathering_RVA = 0x001CEE30;

    // engine2.dll+0x00D82CF0  (size 0x166)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CManagedSceneObject.op_Explicit(value)
    typedef void* (__cdecl* From_CSceneObject_To_CManagedSceneObject_t)(void*);
    constexpr unsigned int From_CSceneObject_To_CManagedSceneObject_RVA = 0x00D82CF0;

    // engine2.dll+0x001CBB10  (size 0x0)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CManagedSceneObject.op_Implicit(value)
    typedef void* (__cdecl* To_CSceneObject_From_CManagedSceneObject_t)(void*);
    constexpr unsigned int To_CSceneObject_From_CManagedSceneObject_RVA = 0x001CBB10;

    // engine2.dll+0x001CFA30  (size 0x112)
    // managed: int (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.Create(world)
    typedef int (__cdecl* CMngdScnbjct_Create_t)(void*);
    constexpr unsigned int CMngdScnbjct_Create_RVA = 0x001CFA30;

    // engine2.dll+0x001CBB20  (size 0x48)
    // managed: void (IntPtr, long, long)
    // called from: NativeEngine.CManagedSceneObject.ChangeFlags(nNewFlags, nNewFlagsMask)
    typedef void (__cdecl* CMngdScnbjct_ChangeFlags_t)(void*, __int64, __int64);
    constexpr unsigned int CMngdScnbjct_ChangeFlags_RVA = 0x001CBB20;

    // engine2.dll+0x001CBB70  (size 0x3F)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.CManagedSceneObject.SetFlags(nFlagsToOR)
    typedef void (__cdecl* CMngdScnbjct_SetFlags_t)(void*, __int64);
    constexpr unsigned int CMngdScnbjct_SetFlags_RVA = 0x001CBB70;

    // engine2.dll+0x001CBBB0  (size 0x1E)
    // managed: int (IntPtr, long)
    // called from: NativeEngine.CManagedSceneObject.HasFlags(nFlags)
    typedef int (__cdecl* CMngdScnbjct_HasFlags_t)(void*, __int64);
    constexpr unsigned int CMngdScnbjct_HasFlags_RVA = 0x001CBBB0;

    // engine2.dll+0x001CBBD0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.GetFlags()
    typedef __int64 (__cdecl* CMngdScnbjct_GetFlags_t)(void*);
    constexpr unsigned int CMngdScnbjct_GetFlags_RVA = 0x001CBBD0;

    // engine2.dll+0x001CBBF0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.GetOriginalFlags()
    typedef __int64 (__cdecl* CMngdScnbjct_GetOriginalFlags_t)(void*);
    constexpr unsigned int CMngdScnbjct_GetOriginalFlags_RVA = 0x001CBBF0;

    // engine2.dll+0x001CBC10  (size 0x42)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.CManagedSceneObject.ClearFlags(nFlagsToClear)
    typedef void (__cdecl* CMngdScnbjct_ClearFlags_t)(void*, __int64);
    constexpr unsigned int CMngdScnbjct_ClearFlags_RVA = 0x001CBC10;

    // engine2.dll+0x001CBC60  (size 0x18)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CManagedSceneObject.SetCullDistance(dist)
    typedef void (__cdecl* CMngdScnbjct_SetCullDistance_t)(void*, float);
    constexpr unsigned int CMngdScnbjct_SetCullDistance_RVA = 0x001CBC60;

    // engine2.dll+0x001CBC80  (size 0x2A)
    // managed: void (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.EnableLightingCache()
    typedef void (__cdecl* CMngdScnbjct_EnableLightingCache_t)(void*);
    constexpr unsigned int CMngdScnbjct_EnableLightingCache_RVA = 0x001CBC80;

    // engine2.dll+0x001CBCB0  (size 0x75)
    // managed: void (IntPtr, Vector3*, int)
    // called from: NativeEngine.CManagedSceneObject.SetLightingOrigin(vPos, worldspace)
    typedef void (__cdecl* CMngdScnbjct_SetLightingOrigin_t)(void*, void*, int);
    constexpr unsigned int CMngdScnbjct_SetLightingOrigin_RVA = 0x001CBCB0;

    // engine2.dll+0x001CBD30  (size 0x17F)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.GetLightingOrigin()
    typedef Vector3 (__cdecl* CMngdScnbjct_GetLightingOrigin_t)(void*);
    constexpr unsigned int CMngdScnbjct_GetLightingOrigin_RVA = 0x001CBD30;

    // engine2.dll+0x001CBEB0  (size 0x32)
    // managed: int (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.HasLightingOrigin()
    typedef int (__cdecl* CMngdScnbjct_HasLightingOrigin_t)(void*);
    constexpr unsigned int CMngdScnbjct_HasLightingOrigin_RVA = 0x001CBEB0;

    // engine2.dll+0x001CBEF0  (size 0x56)
    // managed: void (IntPtr, Vector4*)
    // called from: NativeEngine.CManagedSceneObject.SetTintRGBA(color)
    typedef void (__cdecl* CMngdScnbjct_SetTintRGBA_t)(void*, void*);
    constexpr unsigned int CMngdScnbjct_SetTintRGBA_RVA = 0x001CBEF0;

    // engine2.dll+0x001CBF50  (size 0x5E)
    // managed: Vector4 (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.GetTintRGBA()
    typedef Vector4 (__cdecl* CMngdScnbjct_GetTintRGBA_t)(void*);
    constexpr unsigned int CMngdScnbjct_GetTintRGBA_RVA = 0x001CBF50;

    // engine2.dll+0x001CBFB0  (size 0x26)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CManagedSceneObject.SetAlphaFade(nAlpha)
    typedef void (__cdecl* CMngdScnbjct_SetAlphaFade_t)(void*, float);
    constexpr unsigned int CMngdScnbjct_SetAlphaFade_RVA = 0x001CBFB0;

    // engine2.dll+0x001CBFE0  (size 0x14)
    // managed: float (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.GetAlphaFade()
    typedef float (__cdecl* CMngdScnbjct_GetAlphaFade_t)(void*);
    constexpr unsigned int CMngdScnbjct_GetAlphaFade_RVA = 0x001CBFE0;

    // engine2.dll+0x001CC000  (size 0x5F)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CManagedSceneObject.SetMaterialOverrideForMeshInstances(mat)
    typedef void (__cdecl* CMngdScnbjct_SetMaterialOverrideForMeshInstances_t)(void*, void*);
    constexpr unsigned int CMngdScnbjct_SetMaterialOverrideForMeshInstances_RVA = 0x001CC000;

    // engine2.dll+0x001CC060  (size 0x43)
    // managed: void (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.ClearMaterialOverrideList()
    typedef void (__cdecl* CMngdScnbjct_ClearMaterialOverrideList_t)(void*);
    constexpr unsigned int CMngdScnbjct_ClearMaterialOverrideList_RVA = 0x001CC060;

    // engine2.dll+0x001CC0B0  (size 0x68)
    // managed: void (IntPtr, IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CManagedSceneObject.SetMaterialOverride(hMaterial, nAttr, nAttrValueMatch)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CMngdScnbjct_SetMaterialOverride_t)(void*, void*, Sandbox.StringToken, int);
    constexpr unsigned int CMngdScnbjct_SetMaterialOverride_RVA = 0x001CC0B0;

    // engine2.dll+0x001CC120  (size 0x1D)
    // managed: int (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.IsLoaded()
    typedef int (__cdecl* CMngdScnbjct_IsLoaded_t)(void*);
    constexpr unsigned int CMngdScnbjct_IsLoaded_RVA = 0x001CC120;

    // engine2.dll+0x001CC140  (size 0x1F)
    // managed: int (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.IsRenderingEnabled()
    typedef int (__cdecl* CMngdScnbjct_IsRenderingEnabled_t)(void*);
    constexpr unsigned int CMngdScnbjct_IsRenderingEnabled_RVA = 0x001CC140;

    // engine2.dll+0x001CC160  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.SetLoaded()
    typedef void (__cdecl* CMngdScnbjct_SetLoaded_t)(void*);
    constexpr unsigned int CMngdScnbjct_SetLoaded_RVA = 0x001CC160;

    // engine2.dll+0x001CC1B0  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.ClearLoaded()
    typedef void (__cdecl* CMngdScnbjct_ClearLoaded_t)(void*);
    constexpr unsigned int CMngdScnbjct_ClearLoaded_RVA = 0x001CC1B0;

    // engine2.dll+0x001CC200  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.DisableRendering()
    typedef void (__cdecl* CMngdScnbjct_DisableRendering_t)(void*);
    constexpr unsigned int CMngdScnbjct_DisableRendering_RVA = 0x001CC200;

    // engine2.dll+0x001CC250  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.EnableRendering()
    typedef void (__cdecl* CMngdScnbjct_EnableRendering_t)(void*);
    constexpr unsigned int CMngdScnbjct_EnableRendering_RVA = 0x001CC250;

    // engine2.dll+0x001CC2A0  (size 0x60)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CManagedSceneObject.SetRenderingEnabled(bEnabled)
    typedef void (__cdecl* CMngdScnbjct_SetRenderingEnabled_t)(void*, int);
    constexpr unsigned int CMngdScnbjct_SetRenderingEnabled_RVA = 0x001CC2A0;

    // engine2.dll+0x001CC300  (size 0x88)
    // managed: float (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.GetBoundingSphereRadius()
    typedef float (__cdecl* CMngdScnbjct_GetBoundingSphereRadius_t)(void*);
    constexpr unsigned int CMngdScnbjct_GetBoundingSphereRadius_RVA = 0x001CC300;

    // engine2.dll+0x001CC390  (size 0x2DF)
    // managed: void (IntPtr, Transform*)
    // called from: NativeEngine.CManagedSceneObject.SetTransform(tx)
    typedef void (__cdecl* CMngdScnbjct_SetTransform_t)(void*, void*);
    constexpr unsigned int CMngdScnbjct_SetTransform_RVA = 0x001CC390;

    // engine2.dll+0x001CC670  (size 0x166)
    // managed: Transform (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.GetCTransform()
    typedef Transform (__cdecl* CMngdScnbjct_GetCTransform_t)(void*);
    constexpr unsigned int CMngdScnbjct_GetCTransform_RVA = 0x001CC670;

    // engine2.dll+0x001CC7E0  (size 0x2D)
    // managed: void (IntPtr, BBox*)
    // called from: NativeEngine.CManagedSceneObject.SetBounds(box)
    typedef void (__cdecl* CMngdScnbjct_SetBounds_t)(void*, void*);
    constexpr unsigned int CMngdScnbjct_SetBounds_RVA = 0x001CC7E0;

    // engine2.dll+0x001CC810  (size 0x2F)
    // managed: BBox (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.GetBounds()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* CMngdScnbjct_GetBounds_t)(void*);
    constexpr unsigned int CMngdScnbjct_GetBounds_RVA = 0x001CC810;

    // engine2.dll+0x001CC840  (size 0x23)
    // managed: void (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.SetBoundsInfinite()
    typedef void (__cdecl* CMngdScnbjct_SetBoundsInfinite_t)(void*);
    constexpr unsigned int CMngdScnbjct_SetBoundsInfinite_RVA = 0x001CC840;

    // engine2.dll+0x001CC870  (size 0x33)
    // managed: int (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.GetParent()
    typedef int (__cdecl* CMngdScnbjct_GetParent_t)(void*);
    constexpr unsigned int CMngdScnbjct_GetParent_RVA = 0x001CC870;

    // engine2.dll+0x001CC8B0  (size 0x31)
    // managed: void (IntPtr, Sandbox.StringToken, IntPtr, uint)
    // called from: NativeEngine.CManagedSceneObject.AddChildObject(nId, pChild, nChildUpdateFlags)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CMngdScnbjct_AddChildObject_t)(void*, Sandbox.StringToken, void*, unsigned int);
    constexpr unsigned int CMngdScnbjct_AddChildObject_RVA = 0x001CC8B0;

    // engine2.dll+0x001CC8F0  (size 0x29)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CManagedSceneObject.RemoveChild(obj)
    typedef void (__cdecl* CMngdScnbjct_RemoveChild_t)(void*, void*);
    constexpr unsigned int CMngdScnbjct_RemoveChild_RVA = 0x001CC8F0;

    // engine2.dll+0x001CC920  (size 0x33)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.GetAttributesPtrForModify()
    typedef void* (__cdecl* CMngdScnbjct_GetAttributesPtrForModify_t)(void*);
    constexpr unsigned int CMngdScnbjct_GetAttributesPtrForModify_RVA = 0x001CC920;

    // engine2.dll+0x001CC960  (size 0xBB)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CManagedSceneObject.EnableMeshGroups(nMask)
    typedef void (__cdecl* CMngdScnbjct_EnableMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CMngdScnbjct_EnableMeshGroups_RVA = 0x001CC960;

    // engine2.dll+0x001CCA20  (size 0xBB)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CManagedSceneObject.DisableMeshGroups(nMask)
    typedef void (__cdecl* CMngdScnbjct_DisableMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CMngdScnbjct_DisableMeshGroups_RVA = 0x001CCA20;

    // engine2.dll+0x001CCAE0  (size 0x78)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CManagedSceneObject.ResetMeshGroups(nMask)
    typedef void (__cdecl* CMngdScnbjct_ResetMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CMngdScnbjct_ResetMeshGroups_RVA = 0x001CCAE0;

    // engine2.dll+0x001CCB60  (size 0x30)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.GetCurrentMeshGroupMask()
    typedef unsigned __int64 (__cdecl* CMngdScnbjct_GetCurrentMeshGroupMask_t)(void*);
    constexpr unsigned int CMngdScnbjct_GetCurrentMeshGroupMask_RVA = 0x001CCB60;

    // engine2.dll+0x001CCB90  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.GetWorld()
    typedef int (__cdecl* CMngdScnbjct_GetWorld_t)(void*);
    constexpr unsigned int CMngdScnbjct_GetWorld_RVA = 0x001CCB90;

    // engine2.dll+0x001CCBC0  (size 0x5A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CManagedSceneObject.SetLOD(nLOD)
    typedef void (__cdecl* CMngdScnbjct_SetLOD_t)(void*, int);
    constexpr unsigned int CMngdScnbjct_SetLOD_RVA = 0x001CCBC0;

    // engine2.dll+0x001CCC20  (size 0x1F)
    // managed: void (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.DisableLOD()
    typedef void (__cdecl* CMngdScnbjct_DisableLOD_t)(void*);
    constexpr unsigned int CMngdScnbjct_DisableLOD_RVA = 0x001CCC20;

    // engine2.dll+0x001CCC40  (size 0x31)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.GetCurrentLODGroupMask()
    typedef unsigned __int64 (__cdecl* CMngdScnbjct_GetCurrentLODGroupMask_t)(void*);
    constexpr unsigned int CMngdScnbjct_GetCurrentLODGroupMask_RVA = 0x001CCC40;

    // engine2.dll+0x001CCC80  (size 0x26)
    // managed: int (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.GetCurrentLODLevel()
    typedef int (__cdecl* CMngdScnbjct_GetCurrentLODLevel_t)(void*);
    constexpr unsigned int CMngdScnbjct_GetCurrentLODLevel_RVA = 0x001CCC80;

    // engine2.dll+0x001CCCB0  (size 0x6E)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.GetModelHandle()
    typedef void* (__cdecl* CMngdScnbjct_GetModelHandle_t)(void*);
    constexpr unsigned int CMngdScnbjct_GetModelHandle_RVA = 0x001CCCB0;

    // engine2.dll+0x001CCD20  (size 0x22)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CManagedSceneObject.SetMaterialGroup(token)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CMngdScnbjct_SetMaterialGroup_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CMngdScnbjct_SetMaterialGroup_RVA = 0x001CCD20;

    // engine2.dll+0x001C4260  (size 0x35)
    // managed: void (IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CManagedSceneObject.SetBodyGroup(token, value)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CMngdScnbjct_SetBodyGroup_t)(void*, Sandbox.StringToken, int);
    constexpr unsigned int CMngdScnbjct_SetBodyGroup_RVA = 0x001C4260;

    // engine2.dll+0x001CCD70  (size 0x29)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CManagedSceneObject.SetBatchable(bIsBatchable)
    typedef void (__cdecl* CMngdScnbjct_SetBatchable_t)(void*, int);
    constexpr unsigned int CMngdScnbjct_SetBatchable_RVA = 0x001CCD70;

    // engine2.dll+0x001CCDA0  (size 0x19)
    // managed: int (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.IsNotBatchable()
    typedef int (__cdecl* CMngdScnbjct_IsNotBatchable_t)(void*);
    constexpr unsigned int CMngdScnbjct_IsNotBatchable_RVA = 0x001CCDA0;

    // engine2.dll+0x001CCDC0  (size 0x2D)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CManagedSceneObject.SetUniqueBatchGroup(bUnique)
    typedef void (__cdecl* CMngdScnbjct_SetUniqueBatchGroup_t)(void*, int);
    constexpr unsigned int CMngdScnbjct_SetUniqueBatchGroup_RVA = 0x001CCDC0;

    // engine2.dll+0x001C40C0  (size 0x70)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CManagedSceneObject.RemoveTag(tag)
    typedef void (__cdecl* CMngdScnbjct_RemoveTag_t)(void*, unsigned int);
    constexpr unsigned int CMngdScnbjct_RemoveTag_RVA = 0x001C40C0;

    // engine2.dll+0x001CCE10  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.RemoveAllTags()
    typedef void (__cdecl* CMngdScnbjct_RemoveAllTags_t)(void*);
    constexpr unsigned int CMngdScnbjct_RemoveAllTags_RVA = 0x001CCE10;

    // engine2.dll+0x001CCE30  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.GetTagCount()
    typedef int (__cdecl* CMngdScnbjct_GetTagCount_t)(void*);
    constexpr unsigned int CMngdScnbjct_GetTagCount_RVA = 0x001CCE30;

    // engine2.dll+0x001CCE50  (size 0x1C)
    // managed: uint (IntPtr, int)
    // called from: NativeEngine.CManagedSceneObject.GetTagAt(i)
    typedef unsigned int (__cdecl* CMngdScnbjct_GetTagAt_t)(void*, int);
    constexpr unsigned int CMngdScnbjct_GetTagAt_RVA = 0x001CCE50;

    // engine2.dll+0x001C4130  (size 0x6C)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CManagedSceneObject.AddTag(tag)
    typedef void (__cdecl* CMngdScnbjct_AddTag_t)(void*, unsigned int);
    constexpr unsigned int CMngdScnbjct_AddTag_RVA = 0x001C4130;

    // engine2.dll+0x001CCE90  (size 0x47)
    // managed: int (IntPtr, uint)
    // called from: NativeEngine.CManagedSceneObject.HasTag(tag)
    typedef int (__cdecl* CMngdScnbjct_HasTag_t)(void*, unsigned int);
    constexpr unsigned int CMngdScnbjct_HasTag_RVA = 0x001CCE90;

    // engine2.dll+0x001CCEE0  (size 0x29)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CManagedSceneObject.SetForceLayerID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CMngdScnbjct_SetForceLayerID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CMngdScnbjct_SetForceLayerID_RVA = 0x001CCEE0;

    // engine2.dll+0x001CCF10  (size 0x15)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CManagedSceneObject.SetLayerMatchID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CMngdScnbjct_SetLayerMatchID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CMngdScnbjct_SetLayerMatchID_RVA = 0x001CCF10;

    // engine2.dll+0x001CCF30  (size 0x3C)
    // managed: void (IntPtr)
    // called from: NativeEngine.CManagedSceneObject.UpdateFlagsBasedOnMaterial()
    typedef void (__cdecl* CMngdScnbjct_UpdateFlagsBasedOnMaterial_t)(void*);
    constexpr unsigned int CMngdScnbjct_UpdateFlagsBasedOnMaterial_RVA = 0x001CCF30;

    // engine2.dll+0x00272330  (size 0x11D)
    // managed: void (IntPtr, int, IntPtr)
    // called from: NativeEngine.CManagedSceneObject.SetMaterialOverrideByIndex(index, material)
    typedef void (__cdecl* CMngdScnbjct_SetMaterialOverrideByIndex_t)(void*, int, void*);
    constexpr unsigned int CMngdScnbjct_SetMaterialOverrideByIndex_RVA = 0x00272330;

    // engine2.dll+0x001D01B0  (size 0x7F)
    // managed: void (IntPtr)
    // called from: NativeEngine.IModel.DestroyStrongHandle()
    typedef void (__cdecl* CModel_DestroyStrongHandle_t)(void*);
    constexpr unsigned int CModel_DestroyStrongHandle_RVA = 0x001D01B0;

    // engine2.dll+0x001D0230  (size 0x26)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.IModel.IsStrongHandleValid()
    typedef int (__cdecl* CModel_IsStrongHandleValid_t)(void*);
    constexpr unsigned int CModel_IsStrongHandleValid_RVA = 0x001D0230;

    // engine2.dll+0x001D0260  (size 0x20)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.IModel.IsError()
    typedef int (__cdecl* CModel_IsError_t)(void*);
    constexpr unsigned int CModel_IsError_RVA = 0x001D0260;

    // engine2.dll+0x001D0280  (size 0x2C)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.IModel.IsStrongHandleLoaded()
    typedef int (__cdecl* CModel_IsStrongHandleLoaded_t)(void*);
    constexpr unsigned int CModel_IsStrongHandleLoaded_RVA = 0x001D0280;

    // engine2.dll+0x001D02B0  (size 0x80)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.IModel.CopyStrongHandle()
    typedef void* (__cdecl* CModel_CopyStrongHandle_t)(void*);
    constexpr unsigned int CModel_CopyStrongHandle_RVA = 0x001D02B0;

    // engine2.dll+0x001D0330  (size 0x12)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.IModel.GetBindingPtr()
    typedef void* (__cdecl* CModel_GetBindingPtr_t)(void*);
    constexpr unsigned int CModel_GetBindingPtr_RVA = 0x001D0330;

    // engine2.dll+0x001D0350  (size 0x2D)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IModel.GetModelName()
    typedef void* (__cdecl* CModel_GetModelName_t)(void*);
    constexpr unsigned int CModel_GetModelName_RVA = 0x001D0350;

    // engine2.dll+0x001D0380  (size 0x3D)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IModel.GetBaseModelName()
    typedef void* (__cdecl* CModel_GetBaseModelName_t)(void*);
    constexpr unsigned int CModel_GetBaseModelName_RVA = 0x001D0380;

    // engine2.dll+0x001D03C0  (size 0x5E)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IModel.GetBaseModel()
    typedef void* (__cdecl* CModel_GetBaseModel_t)(void*);
    constexpr unsigned int CModel_GetBaseModel_RVA = 0x001D03C0;

    // engine2.dll+0x001D0420  (size 0x30)
    // managed: int (IntPtr)
    // called from: NativeEngine.IModel.IsTranslucent()
    typedef int (__cdecl* CModel_IsTranslucent_t)(void*);
    constexpr unsigned int CModel_IsTranslucent_RVA = 0x001D0420;

    // engine2.dll+0x001D0450  (size 0x30)
    // managed: int (IntPtr)
    // called from: NativeEngine.IModel.IsTranslucentTwoPass()
    typedef int (__cdecl* CModel_IsTranslucentTwoPass_t)(void*);
    constexpr unsigned int CModel_IsTranslucentTwoPass_RVA = 0x001D0450;

    // engine2.dll+0x001D0480  (size 0x30)
    // managed: int (IntPtr)
    // called from: NativeEngine.IModel.HasPhysics()
    typedef int (__cdecl* CModel_HasPhysics_t)(void*);
    constexpr unsigned int CModel_HasPhysics_RVA = 0x001D0480;

    // engine2.dll+0x001D04B0  (size 0x2D)
    // managed: IntPtr (IntPtr, IntPtr)
    // called from: NativeEngine.IModel.FindModelSubKey(name)
    typedef void* (__cdecl* CModel_FindModelSubKey_t)(void*, void*);
    constexpr unsigned int CModel_FindModelSubKey_RVA = 0x001D04B0;

    // engine2.dll+0x001D04E0  (size 0x30)
    // managed: int (IntPtr, Sandbox.StringToken, ref Transform)
    // called from: NativeEngine.IModel.GetAttachmentTransform(name, tx)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef int (__cdecl* CModel_GetAttachmentTransform_t)(void*, Sandbox.StringToken, void*);
    constexpr unsigned int CModel_GetAttachmentTransform_RVA = 0x001D04E0;

    // engine2.dll+0x001D0510  (size 0x2D)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.IModel.GetAttachmentNameFromIndex(index)
    typedef void* (__cdecl* CModel_GetAttachmentNameFromIndex_t)(void*, int);
    constexpr unsigned int CModel_GetAttachmentNameFromIndex_RVA = 0x001D0510;

    // engine2.dll+0x001D0540  (size 0x2D)
    // managed: int (IntPtr, IntPtr)
    // called from: NativeEngine.IModel.GetBodyPartForName(pName)
    typedef int (__cdecl* CModel_GetBodyPartForName_t)(void*, void*);
    constexpr unsigned int CModel_GetBodyPartForName_RVA = 0x001D0540;

    // engine2.dll+0x001D0570  (size 0x2D)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.IModel.GetBodyPartName(nPart)
    typedef void* (__cdecl* CModel_GetBodyPartName_t)(void*, int);
    constexpr unsigned int CModel_GetBodyPartName_RVA = 0x001D0570;

    // engine2.dll+0x001D05A0  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.IModel.GetNumBodyParts()
    typedef int (__cdecl* CModel_GetNumBodyParts_t)(void*);
    constexpr unsigned int CModel_GetNumBodyParts_RVA = 0x001D05A0;

    // engine2.dll+0x001D05D0  (size 0x2D)
    // managed: int (IntPtr, int)
    // called from: NativeEngine.IModel.GetNumBodyPartMeshes(nPart)
    typedef int (__cdecl* CModel_GetNumBodyPartMeshes_t)(void*, int);
    constexpr unsigned int CModel_GetNumBodyPartMeshes_RVA = 0x001D05D0;

    // engine2.dll+0x001D0600  (size 0x2D)
    // managed: ulong (IntPtr, int)
    // called from: NativeEngine.IModel.GetBodyPartMask(nPart)
    typedef unsigned __int64 (__cdecl* CModel_GetBodyPartMask_t)(void*, int);
    constexpr unsigned int CModel_GetBodyPartMask_RVA = 0x001D0600;

    // engine2.dll+0x001D0630  (size 0x2D)
    // managed: ulong (IntPtr, int, int)
    // called from: NativeEngine.IModel.GetBodyPartMeshMask(nPart, nMesh)
    typedef unsigned __int64 (__cdecl* CModel_GetBodyPartMeshMask_t)(void*, int, int);
    constexpr unsigned int CModel_GetBodyPartMeshMask_RVA = 0x001D0630;

    // engine2.dll+0x001D0660  (size 0x2D)
    // managed: int (IntPtr, int, ulong)
    // called from: NativeEngine.IModel.FindMeshIndexForMask(nPart, nMask)
    typedef int (__cdecl* CModel_FindMeshIndexForMask_t)(void*, int, unsigned __int64);
    constexpr unsigned int CModel_FindMeshIndexForMask_RVA = 0x001D0660;

    // engine2.dll+0x001D0690  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.IModel.GetNumMeshGroups()
    typedef int (__cdecl* CModel_GetNumMeshGroups_t)(void*);
    constexpr unsigned int CModel_GetNumMeshGroups_RVA = 0x001D0690;

    // engine2.dll+0x001D06C0  (size 0x2D)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.IModel.GetDefaultMeshGroupMask()
    typedef unsigned __int64 (__cdecl* CModel_GetDefaultMeshGroupMask_t)(void*);
    constexpr unsigned int CModel_GetDefaultMeshGroupMask_RVA = 0x001D06C0;

    // engine2.dll+0x001D06F0  (size 0xF2)
    // managed: IntPtr (IntPtr, int, int)
    // called from: NativeEngine.IModel.GetBodyPartMeshName(nPart, nMesh)
    typedef void* (__cdecl* CModel_GetBodyPartMeshName_t)(void*, int, int);
    constexpr unsigned int CModel_GetBodyPartMeshName_RVA = 0x001D06F0;

    // engine2.dll+0x001D07F0  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.IModel.GetNumMaterialGroups()
    typedef int (__cdecl* CModel_GetNumMaterialGroups_t)(void*);
    constexpr unsigned int CModel_GetNumMaterialGroups_RVA = 0x001D07F0;

    // engine2.dll+0x001D0820  (size 0x2D)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.IModel.GetMaterialGroupName(iGroup)
    typedef void* (__cdecl* CModel_GetMaterialGroupName_t)(void*, int);
    constexpr unsigned int CModel_GetMaterialGroupName_RVA = 0x001D0820;

    // engine2.dll+0x001D0850  (size 0x2D)
    // managed: int (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.IModel.GetMaterialGroupIndex(nGroup)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef int (__cdecl* CModel_GetMaterialGroupIndex_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CModel_GetMaterialGroupIndex_RVA = 0x001D0850;

    // engine2.dll+0x001D0880  (size 0x2D)
    // managed: int (IntPtr, int)
    // called from: NativeEngine.IModel.GetNumMaterialsInGroup(iGroup)
    typedef int (__cdecl* CModel_GetNumMaterialsInGroup_t)(void*, int);
    constexpr unsigned int CModel_GetNumMaterialsInGroup_RVA = 0x001D0880;

    // engine2.dll+0x001D08B0  (size 0x6A)
    // managed: IntPtr (IntPtr, int, int)
    // called from: NativeEngine.IModel.GetMaterialInGroup(iGroup, iIndex)
    typedef void* (__cdecl* CModel_GetMaterialInGroup_t)(void*, int, int);
    constexpr unsigned int CModel_GetMaterialInGroup_RVA = 0x001D08B0;

    // engine2.dll+0x001D0920  (size 0x30)
    // managed: int (IntPtr, int)
    // called from: NativeEngine.IModel.GetNumSceneObjects(iMesh)
    typedef int (__cdecl* CModel_GetNumSceneObjects_t)(void*, int);
    constexpr unsigned int CModel_GetNumSceneObjects_RVA = 0x001D0920;

    // engine2.dll+0x001D0950  (size 0x43)
    // managed: int (IntPtr, int, int)
    // called from: NativeEngine.IModel.GetNumDrawCalls(iMesh, nSceneObject)
    typedef int (__cdecl* CModel_GetNumDrawCalls_t)(void*, int, int);
    constexpr unsigned int CModel_GetNumDrawCalls_RVA = 0x001D0950;

    // engine2.dll+0x001D09A0  (size 0x82)
    // managed: IntPtr (IntPtr, int, int, int)
    // called from: NativeEngine.IModel.GetMaterial(iMesh, nSceneObject, nDrawCall)
    typedef void* (__cdecl* CModel_GetMaterial_t)(void*, int, int, int);
    constexpr unsigned int CModel_GetMaterial_RVA = 0x001D09A0;

    // engine2.dll+0x001D0A30  (size 0x9A)
    // managed: void (IntPtr, ref int, ref int, ref int)
    // called from: NativeEngine.IModel.GetTotalMeshCounts(totalVertices, totalTriangles, totalDrawCalls)
    typedef void (__cdecl* CModel_GetTotalMeshCounts_t)(void*, void*, void*, void*);
    constexpr unsigned int CModel_GetTotalMeshCounts_RVA = 0x001D0A30;

    // engine2.dll+0x001D0AD0  (size 0x145)
    // managed: void (IntPtr, int, ref int, ref int, ref int, ref int, ref int, ref Vector3, ref Vector3)
    // called from: NativeEngine.IModel.GetMeshInfo(iMesh, vertexCount, triangleCount, drawCallCount, lodMask, translucencyType, boundsMin, boundsMax)
    typedef void (__cdecl* CModel_GetMeshInfo_t)(void*, int, void*, void*, void*, void*, void*, void*, void*);
    constexpr unsigned int CModel_GetMeshInfo_RVA = 0x001D0AD0;

    // engine2.dll+0x001D0C20  (size 0x4B)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.IModel.GetMeshName(iMesh)
    typedef void* (__cdecl* CModel_GetMeshName_t)(void*, int);
    constexpr unsigned int CModel_GetMeshName_RVA = 0x001D0C20;

    // engine2.dll+0x001D0C70  (size 0x154)
    // managed: void (IntPtr, int, int, ref int, ref int, ref int, ref float, ref int, ref int, ref int, ref int)
    // called from: NativeEngine.IModel.GetDrawCallInfo(iMesh, iDrawCall, vertexCount, indexCount, primitiveType, uvDensity, instanceCount, alphaBlended, startIndex, baseVertex)
    typedef void (__cdecl* CModel_GetDrawCallInfo_t)(void*, int, int, void*, void*, void*, void*, void*, void*, void*, void*);
    constexpr unsigned int CModel_GetDrawCallInfo_RVA = 0x001D0C70;

    // engine2.dll+0x001D0DD0  (size 0xD0)
    // managed: IntPtr (IntPtr, int, int)
    // called from: NativeEngine.IModel.GetDrawCallMaterial(iMesh, iDrawCall)
    typedef void* (__cdecl* CModel_GetDrawCallMaterial_t)(void*, int, int);
    constexpr unsigned int CModel_GetDrawCallMaterial_RVA = 0x001D0DD0;

    // engine2.dll+0x001D0EA0  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.IModel.GetNumMeshes()
    typedef int (__cdecl* CModel_GetNumMeshes_t)(void*);
    constexpr unsigned int CModel_GetNumMeshes_RVA = 0x001D0EA0;

    // engine2.dll+0x001D0ED0  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.IModel.ComputeMaxLODLevelUsedByModel()
    typedef int (__cdecl* CModel_ComputeMaxLODLevelUsedByModel_t)(void*);
    constexpr unsigned int CModel_ComputeMaxLODLevelUsedByModel_RVA = 0x001D0ED0;

    // engine2.dll+0x001D0F00  (size 0x2D)
    // managed: int (IntPtr, float, float)
    // called from: NativeEngine.IModel.LODLevelForScreenSize(flScreenWidthInPixels, scale)
    typedef int (__cdecl* CModel_LODLevelForScreenSize_t)(void*, float, float);
    constexpr unsigned int CModel_LODLevelForScreenSize_RVA = 0x001D0F00;

    // engine2.dll+0x001D0F30  (size 0x2F)
    // managed: int (IntPtr)
    // called from: NativeEngine.IModel.GetLODSwitchDistanceCount()
    typedef int (__cdecl* CModel_GetLODSwitchDistanceCount_t)(void*);
    constexpr unsigned int CModel_GetLODSwitchDistanceCount_RVA = 0x001D0F30;

    // engine2.dll+0x001D0F60  (size 0x3E)
    // managed: float (IntPtr, int)
    // called from: NativeEngine.IModel.GetLODSwitchDistance(index)
    typedef float (__cdecl* CModel_GetLODSwitchDistance_t)(void*, int);
    constexpr unsigned int CModel_GetLODSwitchDistance_RVA = 0x001D0F60;

    // engine2.dll+0x0066A340  (size 0x106)
    // managed: BBox (IntPtr)
    // called from: NativeEngine.IModel.GetMeshBounds()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* CModel_GetMeshBounds_t)(void*);
    constexpr unsigned int CModel_GetMeshBounds_RVA = 0x0066A340;

    // engine2.dll+0x0066A630  (size 0x79)
    // managed: BBox (IntPtr)
    // called from: NativeEngine.IModel.GetPhysicsBounds()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* CModel_GetPhysicsBounds_t)(void*);
    constexpr unsigned int CModel_GetPhysicsBounds_RVA = 0x0066A630;

    // engine2.dll+0x0066A4A0  (size 0xA7)
    // managed: BBox (IntPtr)
    // called from: NativeEngine.IModel.GetModelRenderBounds()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* CModel_GetModelRenderBounds_t)(void*);
    constexpr unsigned int CModel_GetModelRenderBounds_RVA = 0x0066A4A0;

    // engine2.dll+0x001D1060  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.IModel.NumBones()
    typedef int (__cdecl* CModel_NumBones_t)(void*);
    constexpr unsigned int CModel_NumBones_RVA = 0x001D1060;

    // engine2.dll+0x001D1090  (size 0x2D)
    // managed: int (IntPtr, IntPtr)
    // called from: NativeEngine.IModel.FindBoneIndex(name)
    typedef int (__cdecl* CModel_FindBoneIndex_t)(void*, void*);
    constexpr unsigned int CModel_FindBoneIndex_RVA = 0x001D1090;

    // engine2.dll+0x001D10C0  (size 0x2D)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.IModel.boneName(iBone)
    typedef void* (__cdecl* CModel_boneName_t)(void*, int);
    constexpr unsigned int CModel_boneName_RVA = 0x001D10C0;

    // engine2.dll+0x001D10F0  (size 0x2D)
    // managed: int (IntPtr, int)
    // called from: NativeEngine.IModel.boneParent(iBone)
    typedef int (__cdecl* CModel_boneParent_t)(void*, int);
    constexpr unsigned int CModel_boneParent_RVA = 0x001D10F0;

    // engine2.dll+0x00669F30  (size 0xB3)
    // managed: Transform (IntPtr, int)
    // called from: NativeEngine.IModel.GetBoneTransform(iBone)
    typedef Transform (__cdecl* CModel_GetBoneTransform_t)(void*, int);
    constexpr unsigned int CModel_GetBoneTransform_RVA = 0x00669F30;

    // engine2.dll+0x0066C510  (size 0x0)
    // managed: Vector3 (IntPtr, int)
    // called from: NativeEngine.IModel.bonePosParentSpace(iBone)
    typedef Vector3 (__cdecl* CModel_bonePosParentSpace_t)(void*, int);
    constexpr unsigned int CModel_bonePosParentSpace_RVA = 0x0066C510;

    // engine2.dll+0x0066C550  (size 0x0)
    // managed: Rotation (IntPtr, int)
    // called from: NativeEngine.IModel.boneRotParentSpace(iBone)
    typedef Rotation (__cdecl* CModel_boneRotParentSpace_t)(void*, int);
    constexpr unsigned int CModel_boneRotParentSpace_RVA = 0x0066C550;

    // engine2.dll+0x001D11E0  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.IModel.NumFlexControllers()
    typedef int (__cdecl* CModel_NumFlexControllers_t)(void*);
    constexpr unsigned int CModel_NumFlexControllers_RVA = 0x001D11E0;

    // engine2.dll+0x001D1210  (size 0x2D)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.IModel.GetFlexControllerName(nFlexController)
    typedef void* (__cdecl* CModel_GetFlexControllerName_t)(void*, int);
    constexpr unsigned int CModel_GetFlexControllerName_RVA = 0x001D1210;

    // engine2.dll+0x001D1240  (size 0x2D)
    // managed: int (IntPtr, IntPtr)
    // called from: NativeEngine.IModel.GetVisemeIndex(viseme)
    typedef int (__cdecl* CModel_GetVisemeIndex_t)(void*, void*);
    constexpr unsigned int CModel_GetVisemeIndex_RVA = 0x001D1240;

    // engine2.dll+0x001D1270  (size 0x2F)
    // managed: float (IntPtr, int, int)  [SuppressGCTransition]
    // called from: NativeEngine.IModel.GetVisemeMorph(viseme, morph)
    typedef float (__cdecl* CModel_GetVisemeMorph_t)(void*, int, int);
    constexpr unsigned int CModel_GetVisemeMorph_RVA = 0x001D1270;

    // engine2.dll+0x001D12A0  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.IModel.GetNumAnim()
    typedef int (__cdecl* CModel_GetNumAnim_t)(void*);
    constexpr unsigned int CModel_GetNumAnim_RVA = 0x001D12A0;

    // engine2.dll+0x001D12D0  (size 0x2D)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.IModel.GetAnimationName(nAnimation)
    typedef void* (__cdecl* CModel_GetAnimationName_t)(void*, int);
    constexpr unsigned int CModel_GetAnimationName_RVA = 0x001D12D0;

    // engine2.dll+0x001D1300  (size 0xEE)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.IModel.GetSequenceNames(names)
    typedef void (__cdecl* CModel_GetSequenceNames_t)(void*, void*);
    constexpr unsigned int CModel_GetSequenceNames_RVA = 0x001D1300;

    // engine2.dll+0x001D13F0  (size 0x68)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.IModel.HasSceneObjects()
    typedef int (__cdecl* CModel_HasSceneObjects_t)(void*);
    constexpr unsigned int CModel_HasSceneObjects_RVA = 0x001D13F0;

    // engine2.dll+0x001D1460  (size 0x7D)
    // managed: int (IntPtr, MeshTraceInput*, ref MeshTraceOutput)
    // called from: NativeEngine.IModel.MeshTrace(input, output)
    typedef int (__cdecl* CModel_MeshTrace_t)(void*, void*, void*);
    constexpr unsigned int CModel_MeshTrace_RVA = 0x001D1460;

    // engine2.dll+0x001D14E0  (size 0x5F)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IModel.GetAnimationGraph()
    typedef void* (__cdecl* CModel_GetAnimationGraph_t)(void*);
    constexpr unsigned int CModel_GetAnimationGraph_RVA = 0x001D14E0;

    // engine2.dll+0x001D1540  (size 0x5E)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IModel.GetPhysicsContainer()
    typedef void* (__cdecl* CModel_GetPhysicsContainer_t)(void*);
    constexpr unsigned int CModel_GetPhysicsContainer_RVA = 0x001D1540;

    // engine2.dll+0x001D15A0  (size 0x2D)
    // managed: IntPtr (IntPtr, IntPtr, int)
    // called from: NativeEngine.IModel.FindHitboxSetByName(pName, nMesh)
    typedef void* (__cdecl* CModel_FindHitboxSetByName_t)(void*, void*, int);
    constexpr unsigned int CModel_FindHitboxSetByName_RVA = 0x001D15A0;

    // engine2.dll+0x001D15D0  (size 0x2D)
    // managed: int (IntPtr, IntPtr, int)
    // called from: NativeEngine.IModel.FindHitboxSetIndexByName(pName, nMesh)
    typedef int (__cdecl* CModel_FindHitboxSetIndexByName_t)(void*, void*, int);
    constexpr unsigned int CModel_FindHitboxSetIndexByName_RVA = 0x001D15D0;

    // engine2.dll+0x001D1600  (size 0x2D)
    // managed: IntPtr (IntPtr, int, int)
    // called from: NativeEngine.IModel.GetHitboxSetByIndex(nIndex, nMesh)
    typedef void* (__cdecl* CModel_GetHitboxSetByIndex_t)(void*, int, int);
    constexpr unsigned int CModel_GetHitboxSetByIndex_RVA = 0x001D1600;

    // engine2.dll+0x001D1630  (size 0x2D)
    // managed: int (IntPtr, IntPtr)
    // called from: NativeEngine.IModel.GetBoneIndexForHitbox(pHitBox)
    typedef int (__cdecl* CModel_GetBoneIndexForHitbox_t)(void*, void*);
    constexpr unsigned int CModel_GetBoneIndexForHitbox_RVA = 0x001D1630;

    // engine2.dll+0x001D1660  (size 0x2D)
    // managed: int (IntPtr, int)
    // called from: NativeEngine.IModel.GetHitboxSetCount(nMesh)
    typedef int (__cdecl* CModel_GetHitboxSetCount_t)(void*, int);
    constexpr unsigned int CModel_GetHitboxSetCount_RVA = 0x001D1660;

    // engine2.dll+0x001D1690  (size 0x30)
    // managed: int (IntPtr)
    // called from: NativeEngine.IModel.HasSkinnedMeshes()
    typedef int (__cdecl* CModel_HasSkinnedMeshes_t)(void*);
    constexpr unsigned int CModel_HasSkinnedMeshes_RVA = 0x001D1690;

    // engine2.dll+0x001D16C0  (size 0x30)
    // managed: int (IntPtr)
    // called from: NativeEngine.IModel.HasAnimationDrivenFlexes()
    typedef int (__cdecl* CModel_HasAnimationDrivenFlexes_t)(void*);
    constexpr unsigned int CModel_HasAnimationDrivenFlexes_RVA = 0x001D16C0;

    // engine2.dll+0x001D16F0  (size 0x2F)
    // managed: long (IntPtr, int)
    // called from: NativeEngine.IModel.boneFlags(iBone)
    typedef __int64 (__cdecl* CModel_boneFlags_t)(void*, int);
    constexpr unsigned int CModel_boneFlags_RVA = 0x001D16F0;

    // engine2.dll+0x001D1720  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.IModel.GetNumAttachments()
    typedef int (__cdecl* CModel_GetNumAttachments_t)(void*);
    constexpr unsigned int CModel_GetNumAttachments_RVA = 0x001D1720;

    // engine2.dll+0x001D1750  (size 0x6A)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.IModel.GetAttachment(index)
    typedef void* (__cdecl* CModel_GetAttachment_t)(void*, int);
    constexpr unsigned int CModel_GetAttachment_RVA = 0x001D1750;

    // engine2.dll+0x001D17C0  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.IModel.GetMaterialIndexCount()
    typedef int (__cdecl* CModel_GetMaterialIndexCount_t)(void*);
    constexpr unsigned int CModel_GetMaterialIndexCount_RVA = 0x001D17C0;

    // engine2.dll+0x001D17F0  (size 0x6E)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.IModel.GetMaterialByIndex(index)
    typedef void* (__cdecl* CModel_GetMaterialByIndex_t)(void*, int);
    constexpr unsigned int CModel_GetMaterialByIndex_RVA = 0x001D17F0;

    // engine2.dll+0x001CABA0  (size 0x16)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ConCommand.GetName()
    typedef void* (__cdecl* ConCommand_GetName_t)(void*);
    constexpr unsigned int ConCommand_GetName_RVA = 0x001CABA0;

    // engine2.dll+0x001D1860  (size 0x16)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ConCommand.GetHelpText()
    typedef void* (__cdecl* ConCommand_GetHelpText_t)(void*);
    constexpr unsigned int ConCommand_GetHelpText_RVA = 0x001D1860;

    // engine2.dll+0x001CAB80  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.ConCommand.GetFlags()
    typedef __int64 (__cdecl* ConCommand_GetFlags_t)(void*);
    constexpr unsigned int ConCommand_GetFlags_RVA = 0x001CAB80;

    // engine2.dll+0x001D1880  (size 0x4A)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.ConCommand.Run(command)
    typedef void (__cdecl* ConCommand_Run_t)(void*, void*);
    constexpr unsigned int ConCommand_Run_RVA = 0x001D1880;

    // engine2.dll+0x001CABA0  (size 0x16)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ConVar.GetName()
    typedef void* (__cdecl* ConVar_GetName_t)(void*);
    constexpr unsigned int ConVar_GetName_RVA = 0x001CABA0;

    // engine2.dll+0x001D1860  (size 0x16)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ConVar.GetHelpText()
    typedef void* (__cdecl* ConVar_GetHelpText_t)(void*);
    constexpr unsigned int ConVar_GetHelpText_RVA = 0x001D1860;

    // engine2.dll+0x001D18D0  (size 0x1A)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.ConVar.SetValue(value)
    typedef void (__cdecl* ConVar_SetValue_t)(void*, void*);
    constexpr unsigned int ConVar_SetValue_RVA = 0x001D18D0;

    // engine2.dll+0x001D18F0  (size 0x1A)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.ConVar.SetValue(flValue)
    typedef void (__cdecl* ConVar_SetValue_1_t)(void*, float);
    constexpr unsigned int ConVar_SetValue_1_RVA = 0x001D18F0;

    // engine2.dll+0x001D1910  (size 0x1A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.ConVar.SetValue(nValue)
    typedef void (__cdecl* ConVar_SetValue_2_t)(void*, int);
    constexpr unsigned int ConVar_SetValue_2_RVA = 0x001D1910;

    // engine2.dll+0x001D1930  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ConVar.GetString()
    typedef void* (__cdecl* ConVar_GetString_t)(void*);
    constexpr unsigned int ConVar_GetString_RVA = 0x001D1930;

    // engine2.dll+0x00B22B80  (size 0x0)
    // managed: void (IntPtr)
    // called from: NativeEngine.ConVar.Revert()
    typedef void (__cdecl* ConVar_Revert_t)(void*);
    constexpr unsigned int ConVar_Revert_RVA = 0x00B22B80;

    // engine2.dll+0x001D1980  (size 0x1B)
    // managed: int (IntPtr)
    // called from: NativeEngine.ConVar.HasMin()
    typedef int (__cdecl* ConVar_HasMin_t)(void*);
    constexpr unsigned int ConVar_HasMin_RVA = 0x001D1980;

    // engine2.dll+0x001D19A0  (size 0x1B)
    // managed: int (IntPtr)
    // called from: NativeEngine.ConVar.HasMax()
    typedef int (__cdecl* ConVar_HasMax_t)(void*);
    constexpr unsigned int ConVar_HasMax_RVA = 0x001D19A0;

    // engine2.dll+0x001D19C0  (size 0x18)
    // managed: float (IntPtr)
    // called from: NativeEngine.ConVar.GetMinValue()
    typedef float (__cdecl* ConVar_GetMinValue_t)(void*);
    constexpr unsigned int ConVar_GetMinValue_RVA = 0x001D19C0;

    // engine2.dll+0x001D19E0  (size 0x18)
    // managed: float (IntPtr)
    // called from: NativeEngine.ConVar.GetMaxValue()
    typedef float (__cdecl* ConVar_GetMaxValue_t)(void*);
    constexpr unsigned int ConVar_GetMaxValue_RVA = 0x001D19E0;

    // engine2.dll+0x001D1A00  (size 0x17)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ConVar.GetDefault()
    typedef void* (__cdecl* ConVar_GetDefault_t)(void*);
    constexpr unsigned int ConVar_GetDefault_RVA = 0x001D1A00;

    // engine2.dll+0x001CAB80  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.ConVar.GetFlags()
    typedef __int64 (__cdecl* ConVar_GetFlags_t)(void*);
    constexpr unsigned int ConVar_GetFlags_RVA = 0x001CAB80;

    // engine2.dll+0x001D2770  (size 0x34)
    // managed: void (IntPtr, float, float, float, float, float)
    // called from: NativeEngine.CPhysSurfaceProperties.UpdatePhysics(Friction, Elasticity, Density, RollingResistance, BounceThreshold)
    typedef void (__cdecl* CPhysSrfcPrprts_UpdatePhysics_t)(void*, float, float, float, float, float);
    constexpr unsigned int CPhysSrfcPrprts_UpdatePhysics_RVA = 0x001D2770;

    // engine2.dll+0x001CA880  (size 0x78)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CPhysSurfaceProperties.get_m_name()
    typedef void* (__cdecl* Get__CPhysSrfcPrprts_m_name_t)(void*);
    constexpr unsigned int Get__CPhysSrfcPrprts_m_name_RVA = 0x001CA880;

    // engine2.dll+0x001CA900  (size 0x0)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CPhysSurfaceProperties.set_m_name(value)
    typedef void (__cdecl* Set__CPhysSrfcPrprts_m_name_t)(void*, void*);
    constexpr unsigned int Set__CPhysSrfcPrprts_m_name_RVA = 0x001CA900;

    // engine2.dll+0x001825E0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CPhysSurfaceProperties.get_m_nameHash()
    typedef unsigned int (__cdecl* Get__CPhysSrfcPrprts_m_nameHash_t)(void*);
    constexpr unsigned int Get__CPhysSrfcPrprts_m_nameHash_RVA = 0x001825E0;

    // engine2.dll+0x001D27B0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: NativeEngine.CPhysSurfaceProperties.set_m_nameHash(value)
    typedef void (__cdecl* Set__CPhysSrfcPrprts_m_nameHash_t)(void*, unsigned int);
    constexpr unsigned int Set__CPhysSrfcPrprts_m_nameHash_RVA = 0x001D27B0;

    // engine2.dll+0x001D27C0  (size 0x0)
    // managed: uint (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CPhysSurfaceProperties.get_m_baseNameHash()
    typedef unsigned int (__cdecl* Get__CPhysSrfcPrprts_m_baseNameHash_t)(void*);
    constexpr unsigned int Get__CPhysSrfcPrprts_m_baseNameHash_RVA = 0x001D27C0;

    // engine2.dll+0x001D27D0  (size 0x0)
    // managed: void (IntPtr, uint)  [SuppressGCTransition]
    // called from: NativeEngine.CPhysSurfaceProperties.set_m_baseNameHash(value)
    typedef void (__cdecl* Set__CPhysSrfcPrprts_m_baseNameHash_t)(void*, unsigned int);
    constexpr unsigned int Set__CPhysSrfcPrprts_m_baseNameHash_RVA = 0x001D27D0;

    // engine2.dll+0x001A2770  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CPhysSurfaceProperties.get_m_nIndex()
    typedef int (__cdecl* Get__CPhysSrfcPrprts_m_nIndex_t)(void*);
    constexpr unsigned int Get__CPhysSrfcPrprts_m_nIndex_RVA = 0x001A2770;

    // engine2.dll+0x001D27E0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CPhysSurfaceProperties.set_m_nIndex(value)
    typedef void (__cdecl* Set__CPhysSrfcPrprts_m_nIndex_t)(void*, int);
    constexpr unsigned int Set__CPhysSrfcPrprts_m_nIndex_RVA = 0x001D27E0;

    // engine2.dll+0x001D27F0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CPhysSurfaceProperties.get_m_nBaseIndex()
    typedef int (__cdecl* Get__CPhysSrfcPrprts_m_nBaseIndex_t)(void*);
    constexpr unsigned int Get__CPhysSrfcPrprts_m_nBaseIndex_RVA = 0x001D27F0;

    // engine2.dll+0x001D2800  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CPhysSurfaceProperties.set_m_nBaseIndex(value)
    typedef void (__cdecl* Set__CPhysSrfcPrprts_m_nBaseIndex_t)(void*, int);
    constexpr unsigned int Set__CPhysSrfcPrprts_m_nBaseIndex_RVA = 0x001D2800;

    // engine2.dll+0x001D2810  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CPhysSurfaceProperties.get_m_AudioSurface()
    typedef int (__cdecl* Get__CPhysSrfcPrprts_m_AudioSurface_t)(void*);
    constexpr unsigned int Get__CPhysSrfcPrprts_m_AudioSurface_RVA = 0x001D2810;

    // engine2.dll+0x001D2820  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CPhysSurfaceProperties.set_m_AudioSurface(value)
    typedef void (__cdecl* Set__CPhysSrfcPrprts_m_AudioSurface_t)(void*, int);
    constexpr unsigned int Set__CPhysSrfcPrprts_m_AudioSurface_RVA = 0x001D2820;

    // engine2.dll+0x001D2830  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CPhysSurfaceProperties.get_m_bHidden()
    typedef int (__cdecl* Get__CPhysSrfcPrprts_m_bHidden_t)(void*);
    constexpr unsigned int Get__CPhysSrfcPrprts_m_bHidden_RVA = 0x001D2830;

    // engine2.dll+0x001D2840  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CPhysSurfaceProperties.set_m_bHidden(value)
    typedef void (__cdecl* Set__CPhysSrfcPrprts_m_bHidden_t)(void*, int);
    constexpr unsigned int Set__CPhysSrfcPrprts_m_bHidden_RVA = 0x001D2840;

    // engine2.dll+0x001D2850  (size 0x79)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CPhysSurfaceProperties.get_m_description()
    typedef void* (__cdecl* Get__CPhysSrfcPrprts_m_description_t)(void*);
    constexpr unsigned int Get__CPhysSrfcPrprts_m_description_RVA = 0x001D2850;

    // engine2.dll+0x001D28D0  (size 0x0)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CPhysSurfaceProperties.set_m_description(value)
    typedef void (__cdecl* Set__CPhysSrfcPrprts_m_description_t)(void*, void*);
    constexpr unsigned int Set__CPhysSrfcPrprts_m_description_RVA = 0x001D28D0;

    // engine2.dll+0x001D28E0  (size 0x29)
    // managed: void (IntPtr)
    // called from: NativeEngine.CQueryResult.DeleteThis()
    typedef void (__cdecl* CQueryResult_DeleteThis_t)(void*);
    constexpr unsigned int CQueryResult_DeleteThis_RVA = 0x001D28E0;

    // engine2.dll+0x001FD4E0  (size 0x56)
    // managed: IntPtr ()
    // called from: NativeEngine.CQueryResult.Create()
    typedef void* (__cdecl* CQueryResult_Create_t)(void);
    constexpr unsigned int CQueryResult_Create_RVA = 0x001FD4E0;

    // engine2.dll+0x001D29D0  (size 0x11)
    // managed: int (IntPtr)
    // called from: NativeEngine.CQueryResult.Count()
    typedef int (__cdecl* CQueryResult_Count_t)(void*);
    constexpr unsigned int CQueryResult_Count_RVA = 0x001D29D0;

    // engine2.dll+0x001D29F0  (size 0x31)
    // managed: int (IntPtr, int)
    // called from: NativeEngine.CQueryResult.Element(i)
    typedef int (__cdecl* CQueryResult_Element_t)(void*, int);
    constexpr unsigned int CQueryResult_Element_RVA = 0x001D29F0;

    // engine2.dll+0x001D2A30  (size 0x15)
    // managed: void (IntPtr)
    // called from: NativeEngine.CQueryResult.RemoveAll()
    typedef void (__cdecl* CQueryResult_RemoveAll_t)(void*);
    constexpr unsigned int CQueryResult_RemoveAll_RVA = 0x001D2A30;

    // engine2.dll+0x00D82CF0  (size 0x166)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CReadBufferManagedCallback.op_Explicit(value)
    typedef void* (__cdecl* From_IReadBufferCallback_To_CReadBufferManagedCallback_t)(void*);
    constexpr unsigned int From_IReadBufferCallback_To_CReadBufferManagedCallback_RVA = 0x00D82CF0;

    // engine2.dll+0x001CBB10  (size 0x0)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CReadBufferManagedCallback.op_Implicit(value)
    typedef void* (__cdecl* To_IReadBufferCallback_From_CReadBufferManagedCallback_t)(void*);
    constexpr unsigned int To_IReadBufferCallback_From_CReadBufferManagedCallback_RVA = 0x001CBB10;

    // engine2.dll+0x001CAB00  (size 0x1F)
    // managed: void (IntPtr)
    // called from: NativeEngine.CReadBufferManagedCallback.DeleteThis()
    typedef void (__cdecl* CRdBffrMngdCllbc_DeleteThis_t)(void*);
    constexpr unsigned int CRdBffrMngdCllbc_DeleteThis_RVA = 0x001CAB00;

    // engine2.dll+0x002040C0  (size 0x0)
    // managed: IntPtr ()
    // called from: NativeEngine.CReadBufferManagedCallback.Create()
    typedef void* (__cdecl* CRdBffrMngdCllbc_Create_t)(void);
    constexpr unsigned int CRdBffrMngdCllbc_Create_RVA = 0x002040C0;

    // engine2.dll+0x001D2AB0  (size 0x12)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CReadBufferManagedCallback.SetManagedId(id)
    typedef void (__cdecl* CRdBffrMngdCllbc_SetManagedId_t)(void*, int);
    constexpr unsigned int CRdBffrMngdCllbc_SetManagedId_RVA = 0x001D2AB0;

    // engine2.dll+0x001D2AD0  (size 0x12)
    // managed: int (IntPtr)
    // called from: NativeEngine.CReadBufferManagedCallback.GetManagedId()
    typedef int (__cdecl* CRdBffrMngdCllbc_GetManagedId_t)(void*);
    constexpr unsigned int CRdBffrMngdCllbc_GetManagedId_RVA = 0x001D2AD0;

    // engine2.dll+0x001D2AF0  (size 0x13)
    // managed: void (IntPtr)
    // called from: NativeEngine.CReadBufferManagedCallback.Done()
    typedef void (__cdecl* CRdBffrMngdCllbc_Done_t)(void*);
    constexpr unsigned int CRdBffrMngdCllbc_Done_RVA = 0x001D2AF0;

    // engine2.dll+0x00D82CF0  (size 0x166)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CReadTexturePixelsManagedCallback.op_Explicit(value)
    typedef void* (__cdecl* From_IReadTexturePixelsCallback_To_CReadTexturePixelsManagedCallback_t)(void*);
    constexpr unsigned int From_IReadTexturePixelsCallback_To_CReadTexturePixelsManagedCallback_RVA = 0x00D82CF0;

    // engine2.dll+0x001CBB10  (size 0x0)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CReadTexturePixelsManagedCallback.op_Implicit(value)
    typedef void* (__cdecl* To_IReadTexturePixelsCallback_From_CReadTexturePixelsManagedCallback_t)(void*);
    constexpr unsigned int To_IReadTexturePixelsCallback_From_CReadTexturePixelsManagedCallback_RVA = 0x001CBB10;

    // engine2.dll+0x001CAB00  (size 0x1F)
    // managed: void (IntPtr)
    // called from: NativeEngine.CReadTexturePixelsManagedCallback.DeleteThis()
    typedef void (__cdecl* CRdTxtrPxlsMngdC_DeleteThis_t)(void*);
    constexpr unsigned int CRdTxtrPxlsMngdC_DeleteThis_RVA = 0x001CAB00;

    // engine2.dll+0x00204080  (size 0x0)
    // managed: IntPtr ()
    // called from: NativeEngine.CReadTexturePixelsManagedCallback.Create()
    typedef void* (__cdecl* CRdTxtrPxlsMngdC_Create_t)(void);
    constexpr unsigned int CRdTxtrPxlsMngdC_Create_RVA = 0x00204080;

    // engine2.dll+0x001D2AB0  (size 0x12)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CReadTexturePixelsManagedCallback.SetManagedId(id)
    typedef void (__cdecl* CRdTxtrPxlsMngdC_SetManagedId_t)(void*, int);
    constexpr unsigned int CRdTxtrPxlsMngdC_SetManagedId_RVA = 0x001D2AB0;

    // engine2.dll+0x001D2AD0  (size 0x12)
    // managed: int (IntPtr)
    // called from: NativeEngine.CReadTexturePixelsManagedCallback.GetManagedId()
    typedef int (__cdecl* CRdTxtrPxlsMngdC_GetManagedId_t)(void*);
    constexpr unsigned int CRdTxtrPxlsMngdC_GetManagedId_RVA = 0x001D2AD0;

    // engine2.dll+0x001D2AF0  (size 0x13)
    // managed: void (IntPtr)
    // called from: NativeEngine.CReadTexturePixelsManagedCallback.Done()
    typedef void (__cdecl* CRdTxtrPxlsMngdC_Done_t)(void*);
    constexpr unsigned int CRdTxtrPxlsMngdC_Done_RVA = 0x001D2AF0;

    // engine2.dll+0x001D2B70  (size 0x29)
    // managed: void (IntPtr)
    // called from: NativeEngine.CRenderAttributes.DeleteThis()
    typedef void (__cdecl* CRndrttrbts_DeleteThis_t)(void*);
    constexpr unsigned int CRndrttrbts_DeleteThis_RVA = 0x001D2B70;

    // engine2.dll+0x001878F0  (size 0x1FA)
    // managed: IntPtr ()
    // called from: NativeEngine.CRenderAttributes.Create()
    typedef void* (__cdecl* CRndrttrbts_Create_t)(void);
    constexpr unsigned int CRndrttrbts_Create_RVA = 0x001878F0;

    // engine2.dll+0x00188730  (size 0x1F3)
    // managed: void (IntPtr, Sandbox.StringToken, float)
    // called from: NativeEngine.CRenderAttributes.SetFloatValue(nTokenID, flValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_SetFloatValue_t)(void*, Sandbox.StringToken, float);
    constexpr unsigned int CRndrttrbts_SetFloatValue_RVA = 0x00188730;

    // engine2.dll+0x001D2C00  (size 0x41)
    // managed: float (IntPtr, Sandbox.StringToken, float)
    // called from: NativeEngine.CRenderAttributes.GetFloatValue(nTokenID, flDefaultValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* CRndrttrbts_GetFloatValue_t)(void*, Sandbox.StringToken, float);
    constexpr unsigned int CRndrttrbts_GetFloatValue_RVA = 0x001D2C00;

    // engine2.dll+0x001D2C50  (size 0xE5)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CRenderAttributes.DeleteFloatValue(nTokenID)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_DeleteFloatValue_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CRndrttrbts_DeleteFloatValue_RVA = 0x001D2C50;

    // engine2.dll+0x001D2D40  (size 0x57)
    // managed: void (IntPtr, Sandbox.StringToken, Vector2*)
    // called from: NativeEngine.CRenderAttributes.SetVector2DValue(nTokenID, vValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_SetVector2DValue_t)(void*, Sandbox.StringToken, void*);
    constexpr unsigned int CRndrttrbts_SetVector2DValue_RVA = 0x001D2D40;

    // engine2.dll+0x001D2DA0  (size 0x64)
    // managed: Vector2 (IntPtr, Sandbox.StringToken, Vector2*)
    // called from: NativeEngine.CRenderAttributes.GetVector2DValue(nTokenID, vDefaultValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Vector2 (__cdecl* CRndrttrbts_GetVector2DValue_t)(void*, Sandbox.StringToken, void*);
    constexpr unsigned int CRndrttrbts_GetVector2DValue_RVA = 0x001D2DA0;

    // engine2.dll+0x001D2C50  (size 0xE5)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CRenderAttributes.DeleteVector2DValue(nTokenID)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_DeleteVector2DValue_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CRndrttrbts_DeleteVector2DValue_RVA = 0x001D2C50;

    // engine2.dll+0x001D2E10  (size 0x59)
    // managed: void (IntPtr, Sandbox.StringToken, Vector3*)
    // called from: NativeEngine.CRenderAttributes.SetVectorValue(nTokenID, vValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_SetVectorValue_t)(void*, Sandbox.StringToken, void*);
    constexpr unsigned int CRndrttrbts_SetVectorValue_RVA = 0x001D2E10;

    // engine2.dll+0x001D2E70  (size 0x68)
    // managed: Vector3 (IntPtr, Sandbox.StringToken, Vector3*)
    // called from: NativeEngine.CRenderAttributes.GetVectorValue(nTokenID, vDefaultValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Vector3 (__cdecl* CRndrttrbts_GetVectorValue_t)(void*, Sandbox.StringToken, void*);
    constexpr unsigned int CRndrttrbts_GetVectorValue_RVA = 0x001D2E70;

    // engine2.dll+0x001D2C50  (size 0xE5)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CRenderAttributes.DeleteVectorValue(nTokenID)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_DeleteVectorValue_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CRndrttrbts_DeleteVectorValue_RVA = 0x001D2C50;

    // engine2.dll+0x001D2EE0  (size 0x5D)
    // managed: void (IntPtr, Sandbox.StringToken, Vector4*)
    // called from: NativeEngine.CRenderAttributes.SetVector4DValue(nTokenID, vValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_SetVector4DValue_t)(void*, Sandbox.StringToken, void*);
    constexpr unsigned int CRndrttrbts_SetVector4DValue_RVA = 0x001D2EE0;

    // engine2.dll+0x001D2F40  (size 0x54)
    // managed: Vector4 (IntPtr, Sandbox.StringToken, Vector4*)
    // called from: NativeEngine.CRenderAttributes.GetVector4DValue(nTokenID, vDefaultValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Vector4 (__cdecl* CRndrttrbts_GetVector4DValue_t)(void*, Sandbox.StringToken, void*);
    constexpr unsigned int CRndrttrbts_GetVector4DValue_RVA = 0x001D2F40;

    // engine2.dll+0x001D2C50  (size 0xE5)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CRenderAttributes.DeleteVector4DValue(nTokenID)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_DeleteVector4DValue_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CRndrttrbts_DeleteVector4DValue_RVA = 0x001D2C50;

    // engine2.dll+0x00194DD0  (size 0x1CF)
    // managed: void (IntPtr, Sandbox.StringToken, Matrix*)
    // called from: NativeEngine.CRenderAttributes.SetVMatrixValue(nTokenID, value)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_SetVMatrixValue_t)(void*, Sandbox.StringToken, void*);
    constexpr unsigned int CRndrttrbts_SetVMatrixValue_RVA = 0x00194DD0;

    // engine2.dll+0x001D2FE0  (size 0x46)
    // managed: Matrix (IntPtr, Sandbox.StringToken, Matrix*)
    // called from: NativeEngine.CRenderAttributes.GetVMatrixValue(nTokenID, vDefaultValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Matrix (__cdecl* CRndrttrbts_GetVMatrixValue_t)(void*, Sandbox.StringToken, void*);
    constexpr unsigned int CRndrttrbts_GetVMatrixValue_RVA = 0x001D2FE0;

    // engine2.dll+0x001D3030  (size 0xED)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CRenderAttributes.DeleteVMatrixValue(nTokenID)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_DeleteVMatrixValue_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CRndrttrbts_DeleteVMatrixValue_RVA = 0x001D3030;

    // engine2.dll+0x001FF7C0  (size 0x7E)
    // managed: void (IntPtr, Sandbox.StringToken, IntPtr)
    // called from: NativeEngine.CRenderAttributes.SetStringValue(nTokenID, str)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_SetStringValue_t)(void*, Sandbox.StringToken, void*);
    constexpr unsigned int CRndrttrbts_SetStringValue_RVA = 0x001FF7C0;

    // engine2.dll+0x001FF6E0  (size 0x0)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CRenderAttributes.DeleteStringValue(nTokenID)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_DeleteStringValue_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CRndrttrbts_DeleteStringValue_RVA = 0x001FF6E0;

    // engine2.dll+0x00194BE0  (size 0x1E5)
    // managed: void (IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CRenderAttributes.SetIntValue(nTokenID, nValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_SetIntValue_t)(void*, Sandbox.StringToken, int);
    constexpr unsigned int CRndrttrbts_SetIntValue_RVA = 0x00194BE0;

    // engine2.dll+0x001D31A0  (size 0x12F)
    // managed: int (IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CRenderAttributes.GetIntValue(nTokenID, nDefaultValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef int (__cdecl* CRndrttrbts_GetIntValue_t)(void*, Sandbox.StringToken, int);
    constexpr unsigned int CRndrttrbts_GetIntValue_RVA = 0x001D31A0;

    // engine2.dll+0x001D32D0  (size 0xED)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CRenderAttributes.DeleteIntValue(nTokenID)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_DeleteIntValue_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CRndrttrbts_DeleteIntValue_RVA = 0x001D32D0;

    // engine2.dll+0x00194BE0  (size 0x1E5)
    // managed: void (IntPtr, Sandbox.StringToken, byte)
    // called from: NativeEngine.CRenderAttributes.SetComboValue(nTokenID, nValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_SetComboValue_t)(void*, Sandbox.StringToken, unsigned char);
    constexpr unsigned int CRndrttrbts_SetComboValue_RVA = 0x00194BE0;

    // engine2.dll+0x001D3400  (size 0x138)
    // managed: byte (IntPtr, Sandbox.StringToken, byte)
    // called from: NativeEngine.CRenderAttributes.GetComboValue(nTokenID, nValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef unsigned char (__cdecl* CRndrttrbts_GetComboValue_t)(void*, Sandbox.StringToken, unsigned char);
    constexpr unsigned int CRndrttrbts_GetComboValue_RVA = 0x001D3400;

    // engine2.dll+0x001D32D0  (size 0xED)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CRenderAttributes.DeleteComboValue(nTokenID)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_DeleteComboValue_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CRndrttrbts_DeleteComboValue_RVA = 0x001D32D0;

    // engine2.dll+0x001D3540  (size 0x44)
    // managed: void (IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CRenderAttributes.SetBoolValue(nTokenID, bValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_SetBoolValue_t)(void*, Sandbox.StringToken, int);
    constexpr unsigned int CRndrttrbts_SetBoolValue_RVA = 0x001D3540;

    // engine2.dll+0x001D3590  (size 0x134)
    // managed: int (IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CRenderAttributes.GetBoolValue(nTokenID, bValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef int (__cdecl* CRndrttrbts_GetBoolValue_t)(void*, Sandbox.StringToken, int);
    constexpr unsigned int CRndrttrbts_GetBoolValue_RVA = 0x001D3590;

    // engine2.dll+0x001D32D0  (size 0xED)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CRenderAttributes.DeleteBoolValue(nTokenID)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_DeleteBoolValue_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CRndrttrbts_DeleteBoolValue_RVA = 0x001D32D0;

    // engine2.dll+0x001D36D0  (size 0x6D)
    // managed: void (IntPtr, Sandbox.StringToken, IntPtr, int)
    // called from: NativeEngine.CRenderAttributes.SetTextureValue(nTokenID, txtr, nSingleMipLevelToBind)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_SetTextureValue_t)(void*, Sandbox.StringToken, void*, int);
    constexpr unsigned int CRndrttrbts_SetTextureValue_RVA = 0x001D36D0;

    // engine2.dll+0x001D3740  (size 0x7B)
    // managed: IntPtr (IntPtr, Sandbox.StringToken, IntPtr)
    // called from: NativeEngine.CRenderAttributes.GetTextureValue(nTokenID, defaultTxtr)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void* (__cdecl* CRndrttrbts_GetTextureValue_t)(void*, Sandbox.StringToken, void*);
    constexpr unsigned int CRndrttrbts_GetTextureValue_RVA = 0x001D3740;

    // engine2.dll+0x002002A0  (size 0x0)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CRenderAttributes.DeleteTextureValue(nTokenID)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_DeleteTextureValue_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CRndrttrbts_DeleteTextureValue_RVA = 0x002002A0;

    // engine2.dll+0x001D37E0  (size 0x18A)
    // managed: void (IntPtr, Sandbox.StringToken, NativeEngine.CSamplerStateDesc*)
    // called from: NativeEngine.CRenderAttributes.SetSamplerValue(nTokenID, samplerDesc)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_SetSamplerValue_t)(void*, Sandbox.StringToken, void*);
    constexpr unsigned int CRndrttrbts_SetSamplerValue_RVA = 0x001D37E0;

    // engine2.dll+0x001945A0  (size 0x1E3)
    // managed: void (IntPtr, Sandbox.StringToken, IntPtr)
    // called from: NativeEngine.CRenderAttributes.SetBufferValue(nTokenID, hRenderBuffer)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_SetBufferValue_t)(void*, Sandbox.StringToken, void*);
    constexpr unsigned int CRndrttrbts_SetBufferValue_RVA = 0x001945A0;

    // engine2.dll+0x001945A0  (size 0x1E3)
    // managed: void (IntPtr, Sandbox.StringToken, IntPtr)
    // called from: NativeEngine.CRenderAttributes.SetPtrValue(nTokenID, ptr)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_SetPtrValue_t)(void*, Sandbox.StringToken, void*);
    constexpr unsigned int CRndrttrbts_SetPtrValue_RVA = 0x001945A0;

    // engine2.dll+0x001D3990  (size 0xF0)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CRenderAttributes.DeletePtrValue(nTokenID)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_DeletePtrValue_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CRndrttrbts_DeletePtrValue_RVA = 0x001D3990;

    // engine2.dll+0x001D3A80  (size 0x4C)
    // managed: void (IntPtr, Sandbox.StringToken, int, int, int, int)
    // called from: NativeEngine.CRenderAttributes.SetIntVector4DValue(nTokenID, x, y, z, w)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CRndrttrbts_SetIntVector4DValue_t)(void*, Sandbox.StringToken, int, int, int, int);
    constexpr unsigned int CRndrttrbts_SetIntVector4DValue_RVA = 0x001D3A80;

    // engine2.dll+0x00189CF0  (size 0xE1E)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CRenderAttributes.MergeToPtr(attrList)
    typedef void (__cdecl* CRndrttrbts_MergeToPtr_t)(void*, void*);
    constexpr unsigned int CRndrttrbts_MergeToPtr_RVA = 0x00189CF0;

    // engine2.dll+0x001D3AF0  (size 0x491)
    // managed: int (IntPtr)
    // called from: NativeEngine.CRenderAttributes.IsEmpty()
    typedef int (__cdecl* CRndrttrbts_IsEmpty_t)(void*);
    constexpr unsigned int CRndrttrbts_IsEmpty_RVA = 0x001D3AF0;

    // engine2.dll+0x001B5980  (size 0xA)
    // managed: void (IntPtr, int, int)
    // called from: NativeEngine.CRenderAttributes.Clear(freeMemory, resetParent)
    typedef void (__cdecl* CRndrttrbts_Clear_t)(void*, int, int);
    constexpr unsigned int CRndrttrbts_Clear_RVA = 0x001B5980;

    // engine2.dll+0x001D01B0  (size 0x7F)
    // managed: void (IntPtr)
    // called from: NativeEngine.IMesh.DestroyStrongHandle()
    typedef void (__cdecl* CRenderMesh_DestroyStrongHandle_t)(void*);
    constexpr unsigned int CRenderMesh_DestroyStrongHandle_RVA = 0x001D01B0;

    // engine2.dll+0x001D0230  (size 0x26)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.IMesh.IsStrongHandleValid()
    typedef int (__cdecl* CRenderMesh_IsStrongHandleValid_t)(void*);
    constexpr unsigned int CRenderMesh_IsStrongHandleValid_RVA = 0x001D0230;

    // engine2.dll+0x001D0260  (size 0x20)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.IMesh.IsError()
    typedef int (__cdecl* CRenderMesh_IsError_t)(void*);
    constexpr unsigned int CRenderMesh_IsError_RVA = 0x001D0260;

    // engine2.dll+0x001D0280  (size 0x2C)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.IMesh.IsStrongHandleLoaded()
    typedef int (__cdecl* CRenderMesh_IsStrongHandleLoaded_t)(void*);
    constexpr unsigned int CRenderMesh_IsStrongHandleLoaded_RVA = 0x001D0280;

    // engine2.dll+0x001D02B0  (size 0x80)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.IMesh.CopyStrongHandle()
    typedef void* (__cdecl* CRenderMesh_CopyStrongHandle_t)(void*);
    constexpr unsigned int CRenderMesh_CopyStrongHandle_RVA = 0x001D02B0;

    // engine2.dll+0x001D0330  (size 0x12)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.IMesh.GetBindingPtr()
    typedef void* (__cdecl* CRenderMesh_GetBindingPtr_t)(void*);
    constexpr unsigned int CRenderMesh_GetBindingPtr_RVA = 0x001D0330;

    // engine2.dll+0x00D82CF0  (size 0x166)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.op_Explicit(value)
    typedef void* (__cdecl* From_CSceneObject_To_CSceneAnimatableObject_t)(void*);
    constexpr unsigned int From_CSceneObject_To_CSceneAnimatableObject_RVA = 0x00D82CF0;

    // engine2.dll+0x001CBB10  (size 0x0)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.op_Implicit(value)
    typedef void* (__cdecl* To_CSceneObject_From_CSceneAnimatableObject_t)(void*);
    constexpr unsigned int To_CSceneObject_From_CSceneAnimatableObject_RVA = 0x001CBB10;

    // engine2.dll+0x001D4120  (size 0x6E)
    // managed: void (IntPtr, int, Transform*)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.SetWorldSpaceRenderBoneTransform(nBoneIndex, pRenderWorldTransform)
    typedef void (__cdecl* CScnnmtblbjct_SetWorldSpaceRenderBoneTransform_t)(void*, int, void*);
    constexpr unsigned int CScnnmtblbjct_SetWorldSpaceRenderBoneTransform_RVA = 0x001D4120;

    // engine2.dll+0x001D4190  (size 0x1E1)
    // managed: Transform (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.GetWorldSpaceRenderBoneTransform(nBoneIndex)
    typedef Transform (__cdecl* CScnnmtblbjct_GetWorldSpaceRenderBoneTransform_t)(void*, int);
    constexpr unsigned int CScnnmtblbjct_GetWorldSpaceRenderBoneTransform_RVA = 0x001D4190;

    // engine2.dll+0x001D4380  (size 0x251)
    // managed: Transform (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetWorldSpaceRenderBoneTransform(boneName)
    typedef Transform (__cdecl* CScnnmtblbjct_GetWorldSpaceRenderBoneTransform_1_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_GetWorldSpaceRenderBoneTransform_1_RVA = 0x001D4380;

    // engine2.dll+0x001D45E0  (size 0x1E1)
    // managed: Transform (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.GetWorldSpaceRenderBonePreviousTransform(nBoneIndex)
    typedef Transform (__cdecl* CScnnmtblbjct_GetWorldSpaceRenderBonePreviousTransform_t)(void*, int);
    constexpr unsigned int CScnnmtblbjct_GetWorldSpaceRenderBonePreviousTransform_RVA = 0x001D45E0;

    // engine2.dll+0x001D47D0  (size 0x251)
    // managed: Transform (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetWorldSpaceRenderBonePreviousTransform(boneName)
    typedef Transform (__cdecl* CScnnmtblbjct_GetWorldSpaceRenderBonePreviousTransform_1_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_GetWorldSpaceRenderBonePreviousTransform_1_RVA = 0x001D47D0;

    // engine2.dll+0x001D4A30  (size 0x33C)
    // managed: Transform (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.GetLocalSpaceRenderBoneTransform(nBoneIndex)
    typedef Transform (__cdecl* CScnnmtblbjct_GetLocalSpaceRenderBoneTransform_t)(void*, int);
    constexpr unsigned int CScnnmtblbjct_GetLocalSpaceRenderBoneTransform_RVA = 0x001D4A30;

    // engine2.dll+0x001D4D70  (size 0x3AC)
    // managed: Transform (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetLocalSpaceRenderBoneTransform(boneName)
    typedef Transform (__cdecl* CScnnmtblbjct_GetLocalSpaceRenderBoneTransform_1_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_GetLocalSpaceRenderBoneTransform_1_RVA = 0x001D4D70;

    // engine2.dll+0x001D5120  (size 0x125)
    // managed: Transform (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.GetWorldSpaceAnimationTransform(nBoneIndex)
    typedef Transform (__cdecl* CScnnmtblbjct_GetWorldSpaceAnimationTransform_t)(void*, int);
    constexpr unsigned int CScnnmtblbjct_GetWorldSpaceAnimationTransform_RVA = 0x001D5120;

    // engine2.dll+0x001D5250  (size 0x354)
    // managed: void (IntPtr, int, IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.GetWorldSpaceRenderBoneTransforms(nNumBones, pOut)
    typedef void (__cdecl* CScnnmtblbjct_GetWorldSpaceRenderBoneTransforms_t)(void*, int, void*);
    constexpr unsigned int CScnnmtblbjct_GetWorldSpaceRenderBoneTransforms_RVA = 0x001D5250;

    // engine2.dll+0x001D55B0  (size 0x354)
    // managed: void (IntPtr, int, IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.GetWorldSpaceRenderBonePreviousTransforms(nNumBones, pOut)
    typedef void (__cdecl* CScnnmtblbjct_GetWorldSpaceRenderBonePreviousTransforms_t)(void*, int, void*);
    constexpr unsigned int CScnnmtblbjct_GetWorldSpaceRenderBonePreviousTransforms_RVA = 0x001D55B0;

    // engine2.dll+0x001D5910  (size 0xD1)
    // managed: int (IntPtr, Vector3*)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.GetClosestBoneIndex(vWorldPoint)
    typedef int (__cdecl* CScnnmtblbjct_GetClosestBoneIndex_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_GetClosestBoneIndex_RVA = 0x001D5910;

    // engine2.dll+0x001C7CC0  (size 0x31)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneAnimatableObject.Update(dt)
    typedef void (__cdecl* CScnnmtblbjct_Update_t)(void*, float);
    constexpr unsigned int CScnnmtblbjct_Update_RVA = 0x001C7CC0;

    // engine2.dll+0x001C66E0  (size 0x3B)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.MergeFrom(other)
    typedef void (__cdecl* CScnnmtblbjct_MergeFrom_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_MergeFrom_RVA = 0x001C66E0;

    // engine2.dll+0x001C7AA0  (size 0x28)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.SetBindPose()
    typedef void (__cdecl* CScnnmtblbjct_SetBindPose_t)(void*);
    constexpr unsigned int CScnnmtblbjct_SetBindPose_RVA = 0x001C7AA0;

    // engine2.dll+0x001D5A50  (size 0x90)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.CalculateWorldSpaceBones()
    typedef void (__cdecl* CScnnmtblbjct_CalculateWorldSpaceBones_t)(void*);
    constexpr unsigned int CScnnmtblbjct_CalculateWorldSpaceBones_RVA = 0x001D5A50;

    // engine2.dll+0x001D5AE0  (size 0x7E)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.FinishUpdate()
    typedef void (__cdecl* CScnnmtblbjct_FinishUpdate_t)(void*);
    constexpr unsigned int CScnnmtblbjct_FinishUpdate_RVA = 0x001D5AE0;

    // engine2.dll+0x001D5B60  (size 0x77)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.ResetGraphParameters()
    typedef void (__cdecl* CScnnmtblbjct_ResetGraphParameters_t)(void*);
    constexpr unsigned int CScnnmtblbjct_ResetGraphParameters_RVA = 0x001D5B60;

    // engine2.dll+0x001D5BE0  (size 0x12D)
    // managed: Transform (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.GetParentSpaceBone(index)
    typedef Transform (__cdecl* CScnnmtblbjct_GetParentSpaceBone_t)(void*, int);
    constexpr unsigned int CScnnmtblbjct_GetParentSpaceBone_RVA = 0x001D5BE0;

    // engine2.dll+0x001D5D10  (size 0x2E3)
    // managed: void (IntPtr, int, IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.GetParentSpaceBones(nNumBones, pOut)
    typedef void (__cdecl* CScnnmtblbjct_GetParentSpaceBones_t)(void*, int, void*);
    constexpr unsigned int CScnnmtblbjct_GetParentSpaceBones_RVA = 0x001D5D10;

    // engine2.dll+0x001D6000  (size 0xAD)
    // managed: void (IntPtr, int, Transform*)
    // called from: NativeEngine.CSceneAnimatableObject.SetParentSpaceBone(index, tx)
    typedef void (__cdecl* CScnnmtblbjct_SetParentSpaceBone_t)(void*, int, void*);
    constexpr unsigned int CScnnmtblbjct_SetParentSpaceBone_RVA = 0x001D6000;

    // engine2.dll+0x001D60B0  (size 0x65)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.InitAnimGraph(pAnimGraphChangedCallback)
    typedef void (__cdecl* CScnnmtblbjct_InitAnimGraph_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_InitAnimGraph_RVA = 0x001D60B0;

    // engine2.dll+0x001D6120  (size 0x4A)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.SetAnimGraph(graphName)
    typedef void (__cdecl* CScnnmtblbjct_SetAnimGraph_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_SetAnimGraph_RVA = 0x001D6120;

    // engine2.dll+0x001C6440  (size 0x1E)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.SetAnimGraph(hGraph)
    typedef void (__cdecl* CScnnmtblbjct_SetAnimGraph_1_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_SetAnimGraph_1_RVA = 0x001C6440;

    // engine2.dll+0x001D61B0  (size 0x49)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetAnimGraph()
    typedef void* (__cdecl* CScnnmtblbjct_GetAnimGraph_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetAnimGraph_RVA = 0x001D61B0;

    // engine2.dll+0x001D6200  (size 0xAE)
    // managed: void (IntPtr, Sandbox.StringToken, float, float)
    // called from: NativeEngine.CSceneAnimatableObject.SBox_SetFlexOverride(name, flWeight, flFadeTime)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnnmtblbjct_SBox_SetFlexOverride_t)(void*, Sandbox.StringToken, float, float);
    constexpr unsigned int CScnnmtblbjct_SBox_SetFlexOverride_RVA = 0x001D6200;

    // engine2.dll+0x001D62B0  (size 0x8E)
    // managed: void (IntPtr, int, float, float)
    // called from: NativeEngine.CSceneAnimatableObject.SBox_SetFlexOverride(flexId, flWeight, flFadeTime)
    typedef void (__cdecl* CScnnmtblbjct_SBox_SetFlexOverride_1_t)(void*, int, float, float);
    constexpr unsigned int CScnnmtblbjct_SBox_SetFlexOverride_1_RVA = 0x001D62B0;

    // engine2.dll+0x001D6340  (size 0x5A)
    // managed: float (IntPtr, int)
    // called from: NativeEngine.CSceneAnimatableObject.SBox_GetFlexOverride(flexId)
    typedef float (__cdecl* CScnnmtblbjct_SBox_GetFlexOverride_t)(void*, int);
    constexpr unsigned int CScnnmtblbjct_SBox_GetFlexOverride_RVA = 0x001D6340;

    // engine2.dll+0x001D63A0  (size 0x7A)
    // managed: float (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CSceneAnimatableObject.SBox_GetFlexOverride(name)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* CScnnmtblbjct_SBox_GetFlexOverride_1_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CScnnmtblbjct_SBox_GetFlexOverride_1_RVA = 0x001D63A0;

    // engine2.dll+0x001D6420  (size 0x90)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneAnimatableObject.SBox_ClearFlexOverride(flFadeTime)
    typedef void (__cdecl* CScnnmtblbjct_SBox_ClearFlexOverride_t)(void*, float);
    constexpr unsigned int CScnnmtblbjct_SBox_ClearFlexOverride_RVA = 0x001D6420;

    // engine2.dll+0x001D64B0  (size 0x97)
    // managed: void (IntPtr, Sandbox.StringToken, float)
    // called from: NativeEngine.CSceneAnimatableObject.SBox_ClearFlexOverride(name, flFadeTime)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnnmtblbjct_SBox_ClearFlexOverride_1_t)(void*, Sandbox.StringToken, float);
    constexpr unsigned int CScnnmtblbjct_SBox_ClearFlexOverride_1_RVA = 0x001D64B0;

    // engine2.dll+0x001D6550  (size 0x77)
    // managed: void (IntPtr, int, float)
    // called from: NativeEngine.CSceneAnimatableObject.SBox_ClearFlexOverride(flexId, flFadeTime)
    typedef void (__cdecl* CScnnmtblbjct_SBox_ClearFlexOverride_2_t)(void*, int, float);
    constexpr unsigned int CScnnmtblbjct_SBox_ClearFlexOverride_2_RVA = 0x001D6550;

    // engine2.dll+0x001D65D0  (size 0x115)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.DirectPlayback_PlaySequence(pSequenceName)
    typedef void (__cdecl* CScnnmtblbjct_DirectPlayback_PlaySequence_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_DirectPlayback_PlaySequence_RVA = 0x001D65D0;

    // engine2.dll+0x001D66F0  (size 0x13B)
    // managed: void (IntPtr, IntPtr, Vector3*, float, float)
    // called from: NativeEngine.CSceneAnimatableObject.DirectPlayback_PlaySequence(pSequenceName, vTargetPos, flFacingHeading, flInterpTime)
    typedef void (__cdecl* CScnnmtblbjct_DirectPlayback_PlaySequence_1_t)(void*, void*, void*, float, float);
    constexpr unsigned int CScnnmtblbjct_DirectPlayback_PlaySequence_1_RVA = 0x001D66F0;

    // engine2.dll+0x001D6830  (size 0xB3)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.DirectPlayback_CancelSequence()
    typedef void (__cdecl* CScnnmtblbjct_DirectPlayback_CancelSequence_t)(void*);
    constexpr unsigned int CScnnmtblbjct_DirectPlayback_CancelSequence_RVA = 0x001D6830;

    // engine2.dll+0x001D68F0  (size 0xB8)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.DirectPlayback_GetSequenceCycle()
    typedef float (__cdecl* CScnnmtblbjct_DirectPlayback_GetSequenceCycle_t)(void*);
    constexpr unsigned int CScnnmtblbjct_DirectPlayback_GetSequenceCycle_RVA = 0x001D68F0;

    // engine2.dll+0x001D69B0  (size 0x106)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.DirectPlayback_GetSequence()
    typedef void* (__cdecl* CScnnmtblbjct_DirectPlayback_GetSequence_t)(void*);
    constexpr unsigned int CScnnmtblbjct_DirectPlayback_GetSequence_RVA = 0x001D69B0;

    // engine2.dll+0x001D6AC0  (size 0xC7)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneAnimatableObject.DirectPlayback_SetSequenceStartTime(flStartTime)
    typedef void (__cdecl* CScnnmtblbjct_DirectPlayback_SetSequenceStartTime_t)(void*, float);
    constexpr unsigned int CScnnmtblbjct_DirectPlayback_SetSequenceStartTime_RVA = 0x001D6AC0;

    // engine2.dll+0x001D6B90  (size 0x113)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.DirectPlayback_GetSequenceDuration()
    typedef float (__cdecl* CScnnmtblbjct_DirectPlayback_GetSequenceDuration_t)(void*);
    constexpr unsigned int CScnnmtblbjct_DirectPlayback_GetSequenceDuration_RVA = 0x001D6B90;

    // engine2.dll+0x001D6CB0  (size 0x5B0)
    // managed: int (IntPtr, Sandbox.StringToken, int, ref Transform)
    // called from: NativeEngine.CSceneAnimatableObject.SBox_GetAttachment(name, worldspace, tx)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef int (__cdecl* CScnnmtblbjct_SBox_GetAttachment_t)(void*, Sandbox.StringToken, int, void*);
    constexpr unsigned int CScnnmtblbjct_SBox_GetAttachment_RVA = 0x001D6CB0;

    // engine2.dll+0x001C7FF0  (size 0x9A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneAnimatableObject.SetShouldUseAnimGraph(bEnabled)
    typedef void (__cdecl* CScnnmtblbjct_SetShouldUseAnimGraph_t)(void*, int);
    constexpr unsigned int CScnnmtblbjct_SetShouldUseAnimGraph_RVA = 0x001C7FF0;

    // engine2.dll+0x001D7280  (size 0x33)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetShouldUseAnimGraph()
    typedef int (__cdecl* CScnnmtblbjct_GetShouldUseAnimGraph_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetShouldUseAnimGraph_RVA = 0x001D7280;

    // engine2.dll+0x001D72C0  (size 0x69)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetSequence()
    typedef void* (__cdecl* CScnnmtblbjct_GetSequence_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetSequence_RVA = 0x001D72C0;

    // engine2.dll+0x001D7330  (size 0x61)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.SetSequence(pSequenceName)
    typedef void (__cdecl* CScnnmtblbjct_SetSequence_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_SetSequence_RVA = 0x001D7330;

    // engine2.dll+0x001D73A0  (size 0x7C)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetSequenceDuration()
    typedef float (__cdecl* CScnnmtblbjct_GetSequenceDuration_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetSequenceDuration_RVA = 0x001D73A0;

    // engine2.dll+0x001D7420  (size 0x5A)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetSequenceCycle()
    typedef float (__cdecl* CScnnmtblbjct_GetSequenceCycle_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetSequenceCycle_RVA = 0x001D7420;

    // engine2.dll+0x001D7480  (size 0x64)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneAnimatableObject.SetSequenceCycle(flCycle)
    typedef void (__cdecl* CScnnmtblbjct_SetSequenceCycle_t)(void*, float);
    constexpr unsigned int CScnnmtblbjct_SetSequenceCycle_RVA = 0x001D7480;

    // engine2.dll+0x001D74F0  (size 0x37)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneAnimatableObject.SetSequenceLooping(bLooping)
    typedef void (__cdecl* CScnnmtblbjct_SetSequenceLooping_t)(void*, int);
    constexpr unsigned int CScnnmtblbjct_SetSequenceLooping_RVA = 0x001D74F0;

    // engine2.dll+0x001D7530  (size 0x80)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.IsSequenceFinished()
    typedef int (__cdecl* CScnnmtblbjct_IsSequenceFinished_t)(void*);
    constexpr unsigned int CScnnmtblbjct_IsSequenceFinished_RVA = 0x001D7530;

    // engine2.dll+0x001D75B0  (size 0x2A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneAnimatableObject.SetSequenceBlending(bBlending)
    typedef void (__cdecl* CScnnmtblbjct_SetSequenceBlending_t)(void*, int);
    constexpr unsigned int CScnnmtblbjct_SetSequenceBlending_RVA = 0x001D75B0;

    // engine2.dll+0x001D75E0  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetPlaybackRate()
    typedef float (__cdecl* CScnnmtblbjct_GetPlaybackRate_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetPlaybackRate_RVA = 0x001D75E0;

    // engine2.dll+0x001D7600  (size 0x17)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneAnimatableObject.SetPlaybackRate(flPlaybackRate)
    typedef void (__cdecl* CScnnmtblbjct_SetPlaybackRate_t)(void*, float);
    constexpr unsigned int CScnnmtblbjct_SetPlaybackRate_RVA = 0x001D7600;

    // engine2.dll+0x001D7620  (size 0x5E)
    // managed: int (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetParameterInt(name)
    typedef int (__cdecl* CScnnmtblbjct_GetParameterInt_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_GetParameterInt_RVA = 0x001D7620;

    // engine2.dll+0x001D7680  (size 0x8A)
    // managed: float (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetParameterFloat(name)
    typedef float (__cdecl* CScnnmtblbjct_GetParameterFloat_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_GetParameterFloat_RVA = 0x001D7680;

    // engine2.dll+0x001D7710  (size 0x61)
    // managed: Vector3 (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetParameterVector3(name)
    typedef Vector3 (__cdecl* CScnnmtblbjct_GetParameterVector3_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_GetParameterVector3_RVA = 0x001D7710;

    // engine2.dll+0x001D7780  (size 0x54)
    // managed: Rotation (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetParameterRotation(name)
    typedef Rotation (__cdecl* CScnnmtblbjct_GetParameterRotation_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_GetParameterRotation_RVA = 0x001D7780;

    // engine2.dll+0x001D77E0  (size 0x39)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.PendingAnimationEvents()
    typedef int (__cdecl* CScnnmtblbjct_PendingAnimationEvents_t)(void*);
    constexpr unsigned int CScnnmtblbjct_PendingAnimationEvents_RVA = 0x001D77E0;

    // engine2.dll+0x001D7820  (size 0x1A0)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.RunAnimationEvents(callback)
    typedef void (__cdecl* CScnnmtblbjct_RunAnimationEvents_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_RunAnimationEvents_RVA = 0x001D7820;

    // engine2.dll+0x001D79C0  (size 0x83)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.DispatchTagEvents(callback)
    typedef void (__cdecl* CScnnmtblbjct_DispatchTagEvents_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_DispatchTagEvents_RVA = 0x001D79C0;

    // engine2.dll+0x001D7A50  (size 0x82)
    // managed: void (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.ClearPhysicsBones()
    typedef void (__cdecl* CScnnmtblbjct_ClearPhysicsBones_t)(void*);
    constexpr unsigned int CScnnmtblbjct_ClearPhysicsBones_RVA = 0x001D7A50;

    // engine2.dll+0x001D7AE0  (size 0x5C)
    // managed: void (IntPtr, ushort, Transform*)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.SetPhysicsBone(bone, transform)
    typedef void (__cdecl* CScnnmtblbjct_SetPhysicsBone_t)(void*, unsigned short, void*);
    constexpr unsigned int CScnnmtblbjct_SetPhysicsBone_RVA = 0x001D7AE0;

    // engine2.dll+0x001D7B40  (size 0x195)
    // managed: Transform (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetRootMotion()
    typedef Transform (__cdecl* CScnnmtblbjct_GetRootMotion_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetRootMotion_RVA = 0x001D7B40;

    // engine2.dll+0x001D7CE0  (size 0x1A)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.HasPhysicsBones()
    typedef int (__cdecl* CScnnmtblbjct_HasPhysicsBones_t)(void*);
    constexpr unsigned int CScnnmtblbjct_HasPhysicsBones_RVA = 0x001D7CE0;

    // engine2.dll+0x001C5BB0  (size 0x30)
    // managed: IntPtr (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetAnimParameter(name)
    typedef void* (__cdecl* CScnnmtblbjct_GetAnimParameter_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_GetAnimParameter_RVA = 0x001C5BB0;

    // engine2.dll+0x001D7D20  (size 0x59)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.CSceneAnimatableObject.GetAnimParameter(index)
    typedef void* (__cdecl* CScnnmtblbjct_GetAnimParameter_1_t)(void*, int);
    constexpr unsigned int CScnnmtblbjct_GetAnimParameter_1_RVA = 0x001D7D20;

    // engine2.dll+0x001CBB20  (size 0x48)
    // managed: void (IntPtr, long, long)
    // called from: NativeEngine.CSceneAnimatableObject.ChangeFlags(nNewFlags, nNewFlagsMask)
    typedef void (__cdecl* CScnnmtblbjct_ChangeFlags_t)(void*, __int64, __int64);
    constexpr unsigned int CScnnmtblbjct_ChangeFlags_RVA = 0x001CBB20;

    // engine2.dll+0x001CBB70  (size 0x3F)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.CSceneAnimatableObject.SetFlags(nFlagsToOR)
    typedef void (__cdecl* CScnnmtblbjct_SetFlags_t)(void*, __int64);
    constexpr unsigned int CScnnmtblbjct_SetFlags_RVA = 0x001CBB70;

    // engine2.dll+0x001CBBB0  (size 0x1E)
    // managed: int (IntPtr, long)
    // called from: NativeEngine.CSceneAnimatableObject.HasFlags(nFlags)
    typedef int (__cdecl* CScnnmtblbjct_HasFlags_t)(void*, __int64);
    constexpr unsigned int CScnnmtblbjct_HasFlags_RVA = 0x001CBBB0;

    // engine2.dll+0x001CBBD0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetFlags()
    typedef __int64 (__cdecl* CScnnmtblbjct_GetFlags_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetFlags_RVA = 0x001CBBD0;

    // engine2.dll+0x001CBBF0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetOriginalFlags()
    typedef __int64 (__cdecl* CScnnmtblbjct_GetOriginalFlags_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetOriginalFlags_RVA = 0x001CBBF0;

    // engine2.dll+0x001CBC10  (size 0x42)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.CSceneAnimatableObject.ClearFlags(nFlagsToClear)
    typedef void (__cdecl* CScnnmtblbjct_ClearFlags_t)(void*, __int64);
    constexpr unsigned int CScnnmtblbjct_ClearFlags_RVA = 0x001CBC10;

    // engine2.dll+0x001CBC60  (size 0x18)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneAnimatableObject.SetCullDistance(dist)
    typedef void (__cdecl* CScnnmtblbjct_SetCullDistance_t)(void*, float);
    constexpr unsigned int CScnnmtblbjct_SetCullDistance_RVA = 0x001CBC60;

    // engine2.dll+0x001CBC80  (size 0x2A)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.EnableLightingCache()
    typedef void (__cdecl* CScnnmtblbjct_EnableLightingCache_t)(void*);
    constexpr unsigned int CScnnmtblbjct_EnableLightingCache_RVA = 0x001CBC80;

    // engine2.dll+0x001CBCB0  (size 0x75)
    // managed: void (IntPtr, Vector3*, int)
    // called from: NativeEngine.CSceneAnimatableObject.SetLightingOrigin(vPos, worldspace)
    typedef void (__cdecl* CScnnmtblbjct_SetLightingOrigin_t)(void*, void*, int);
    constexpr unsigned int CScnnmtblbjct_SetLightingOrigin_RVA = 0x001CBCB0;

    // engine2.dll+0x001CBD30  (size 0x17F)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetLightingOrigin()
    typedef Vector3 (__cdecl* CScnnmtblbjct_GetLightingOrigin_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetLightingOrigin_RVA = 0x001CBD30;

    // engine2.dll+0x001CBEB0  (size 0x32)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.HasLightingOrigin()
    typedef int (__cdecl* CScnnmtblbjct_HasLightingOrigin_t)(void*);
    constexpr unsigned int CScnnmtblbjct_HasLightingOrigin_RVA = 0x001CBEB0;

    // engine2.dll+0x001CBEF0  (size 0x56)
    // managed: void (IntPtr, Vector4*)
    // called from: NativeEngine.CSceneAnimatableObject.SetTintRGBA(color)
    typedef void (__cdecl* CScnnmtblbjct_SetTintRGBA_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_SetTintRGBA_RVA = 0x001CBEF0;

    // engine2.dll+0x001CBF50  (size 0x5E)
    // managed: Vector4 (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetTintRGBA()
    typedef Vector4 (__cdecl* CScnnmtblbjct_GetTintRGBA_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetTintRGBA_RVA = 0x001CBF50;

    // engine2.dll+0x001CBFB0  (size 0x26)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneAnimatableObject.SetAlphaFade(nAlpha)
    typedef void (__cdecl* CScnnmtblbjct_SetAlphaFade_t)(void*, float);
    constexpr unsigned int CScnnmtblbjct_SetAlphaFade_RVA = 0x001CBFB0;

    // engine2.dll+0x001CBFE0  (size 0x14)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetAlphaFade()
    typedef float (__cdecl* CScnnmtblbjct_GetAlphaFade_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetAlphaFade_RVA = 0x001CBFE0;

    // engine2.dll+0x001CC000  (size 0x5F)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.SetMaterialOverrideForMeshInstances(mat)
    typedef void (__cdecl* CScnnmtblbjct_SetMaterialOverrideForMeshInstances_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_SetMaterialOverrideForMeshInstances_RVA = 0x001CC000;

    // engine2.dll+0x001CC060  (size 0x43)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.ClearMaterialOverrideList()
    typedef void (__cdecl* CScnnmtblbjct_ClearMaterialOverrideList_t)(void*);
    constexpr unsigned int CScnnmtblbjct_ClearMaterialOverrideList_RVA = 0x001CC060;

    // engine2.dll+0x001CC0B0  (size 0x68)
    // managed: void (IntPtr, IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CSceneAnimatableObject.SetMaterialOverride(hMaterial, nAttr, nAttrValueMatch)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnnmtblbjct_SetMaterialOverride_t)(void*, void*, Sandbox.StringToken, int);
    constexpr unsigned int CScnnmtblbjct_SetMaterialOverride_RVA = 0x001CC0B0;

    // engine2.dll+0x001CC120  (size 0x1D)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.IsLoaded()
    typedef int (__cdecl* CScnnmtblbjct_IsLoaded_t)(void*);
    constexpr unsigned int CScnnmtblbjct_IsLoaded_RVA = 0x001CC120;

    // engine2.dll+0x001CC140  (size 0x1F)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.IsRenderingEnabled()
    typedef int (__cdecl* CScnnmtblbjct_IsRenderingEnabled_t)(void*);
    constexpr unsigned int CScnnmtblbjct_IsRenderingEnabled_RVA = 0x001CC140;

    // engine2.dll+0x001CC160  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.SetLoaded()
    typedef void (__cdecl* CScnnmtblbjct_SetLoaded_t)(void*);
    constexpr unsigned int CScnnmtblbjct_SetLoaded_RVA = 0x001CC160;

    // engine2.dll+0x001CC1B0  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.ClearLoaded()
    typedef void (__cdecl* CScnnmtblbjct_ClearLoaded_t)(void*);
    constexpr unsigned int CScnnmtblbjct_ClearLoaded_RVA = 0x001CC1B0;

    // engine2.dll+0x001CC200  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.DisableRendering()
    typedef void (__cdecl* CScnnmtblbjct_DisableRendering_t)(void*);
    constexpr unsigned int CScnnmtblbjct_DisableRendering_RVA = 0x001CC200;

    // engine2.dll+0x001CC250  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.EnableRendering()
    typedef void (__cdecl* CScnnmtblbjct_EnableRendering_t)(void*);
    constexpr unsigned int CScnnmtblbjct_EnableRendering_RVA = 0x001CC250;

    // engine2.dll+0x001CC2A0  (size 0x60)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneAnimatableObject.SetRenderingEnabled(bEnabled)
    typedef void (__cdecl* CScnnmtblbjct_SetRenderingEnabled_t)(void*, int);
    constexpr unsigned int CScnnmtblbjct_SetRenderingEnabled_RVA = 0x001CC2A0;

    // engine2.dll+0x001CC300  (size 0x88)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetBoundingSphereRadius()
    typedef float (__cdecl* CScnnmtblbjct_GetBoundingSphereRadius_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetBoundingSphereRadius_RVA = 0x001CC300;

    // engine2.dll+0x001CC390  (size 0x2DF)
    // managed: void (IntPtr, Transform*)
    // called from: NativeEngine.CSceneAnimatableObject.SetTransform(tx)
    typedef void (__cdecl* CScnnmtblbjct_SetTransform_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_SetTransform_RVA = 0x001CC390;

    // engine2.dll+0x001CC670  (size 0x166)
    // managed: Transform (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetCTransform()
    typedef Transform (__cdecl* CScnnmtblbjct_GetCTransform_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetCTransform_RVA = 0x001CC670;

    // engine2.dll+0x001CC7E0  (size 0x2D)
    // managed: void (IntPtr, BBox*)
    // called from: NativeEngine.CSceneAnimatableObject.SetBounds(box)
    typedef void (__cdecl* CScnnmtblbjct_SetBounds_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_SetBounds_RVA = 0x001CC7E0;

    // engine2.dll+0x001CC810  (size 0x2F)
    // managed: BBox (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetBounds()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* CScnnmtblbjct_GetBounds_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetBounds_RVA = 0x001CC810;

    // engine2.dll+0x001CC840  (size 0x23)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.SetBoundsInfinite()
    typedef void (__cdecl* CScnnmtblbjct_SetBoundsInfinite_t)(void*);
    constexpr unsigned int CScnnmtblbjct_SetBoundsInfinite_RVA = 0x001CC840;

    // engine2.dll+0x001CC870  (size 0x33)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetParent()
    typedef int (__cdecl* CScnnmtblbjct_GetParent_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetParent_RVA = 0x001CC870;

    // engine2.dll+0x001CC8B0  (size 0x31)
    // managed: void (IntPtr, Sandbox.StringToken, IntPtr, uint)
    // called from: NativeEngine.CSceneAnimatableObject.AddChildObject(nId, pChild, nChildUpdateFlags)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnnmtblbjct_AddChildObject_t)(void*, Sandbox.StringToken, void*, unsigned int);
    constexpr unsigned int CScnnmtblbjct_AddChildObject_RVA = 0x001CC8B0;

    // engine2.dll+0x001CC8F0  (size 0x29)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.RemoveChild(obj)
    typedef void (__cdecl* CScnnmtblbjct_RemoveChild_t)(void*, void*);
    constexpr unsigned int CScnnmtblbjct_RemoveChild_RVA = 0x001CC8F0;

    // engine2.dll+0x001CC920  (size 0x33)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetAttributesPtrForModify()
    typedef void* (__cdecl* CScnnmtblbjct_GetAttributesPtrForModify_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetAttributesPtrForModify_RVA = 0x001CC920;

    // engine2.dll+0x001CC960  (size 0xBB)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CSceneAnimatableObject.EnableMeshGroups(nMask)
    typedef void (__cdecl* CScnnmtblbjct_EnableMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CScnnmtblbjct_EnableMeshGroups_RVA = 0x001CC960;

    // engine2.dll+0x001CCA20  (size 0xBB)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CSceneAnimatableObject.DisableMeshGroups(nMask)
    typedef void (__cdecl* CScnnmtblbjct_DisableMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CScnnmtblbjct_DisableMeshGroups_RVA = 0x001CCA20;

    // engine2.dll+0x001CCAE0  (size 0x78)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CSceneAnimatableObject.ResetMeshGroups(nMask)
    typedef void (__cdecl* CScnnmtblbjct_ResetMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CScnnmtblbjct_ResetMeshGroups_RVA = 0x001CCAE0;

    // engine2.dll+0x001CCB60  (size 0x30)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetCurrentMeshGroupMask()
    typedef unsigned __int64 (__cdecl* CScnnmtblbjct_GetCurrentMeshGroupMask_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetCurrentMeshGroupMask_RVA = 0x001CCB60;

    // engine2.dll+0x001CCB90  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetWorld()
    typedef int (__cdecl* CScnnmtblbjct_GetWorld_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetWorld_RVA = 0x001CCB90;

    // engine2.dll+0x001CCBC0  (size 0x5A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneAnimatableObject.SetLOD(nLOD)
    typedef void (__cdecl* CScnnmtblbjct_SetLOD_t)(void*, int);
    constexpr unsigned int CScnnmtblbjct_SetLOD_RVA = 0x001CCBC0;

    // engine2.dll+0x001CCC20  (size 0x1F)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.DisableLOD()
    typedef void (__cdecl* CScnnmtblbjct_DisableLOD_t)(void*);
    constexpr unsigned int CScnnmtblbjct_DisableLOD_RVA = 0x001CCC20;

    // engine2.dll+0x001CCC40  (size 0x31)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetCurrentLODGroupMask()
    typedef unsigned __int64 (__cdecl* CScnnmtblbjct_GetCurrentLODGroupMask_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetCurrentLODGroupMask_RVA = 0x001CCC40;

    // engine2.dll+0x001CCC80  (size 0x26)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetCurrentLODLevel()
    typedef int (__cdecl* CScnnmtblbjct_GetCurrentLODLevel_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetCurrentLODLevel_RVA = 0x001CCC80;

    // engine2.dll+0x001CCCB0  (size 0x6E)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetModelHandle()
    typedef void* (__cdecl* CScnnmtblbjct_GetModelHandle_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetModelHandle_RVA = 0x001CCCB0;

    // engine2.dll+0x001CCD20  (size 0x22)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CSceneAnimatableObject.SetMaterialGroup(token)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnnmtblbjct_SetMaterialGroup_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CScnnmtblbjct_SetMaterialGroup_RVA = 0x001CCD20;

    // engine2.dll+0x001C4260  (size 0x35)
    // managed: void (IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CSceneAnimatableObject.SetBodyGroup(token, value)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnnmtblbjct_SetBodyGroup_t)(void*, Sandbox.StringToken, int);
    constexpr unsigned int CScnnmtblbjct_SetBodyGroup_RVA = 0x001C4260;

    // engine2.dll+0x001CCD70  (size 0x29)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneAnimatableObject.SetBatchable(bIsBatchable)
    typedef void (__cdecl* CScnnmtblbjct_SetBatchable_t)(void*, int);
    constexpr unsigned int CScnnmtblbjct_SetBatchable_RVA = 0x001CCD70;

    // engine2.dll+0x001CCDA0  (size 0x19)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.IsNotBatchable()
    typedef int (__cdecl* CScnnmtblbjct_IsNotBatchable_t)(void*);
    constexpr unsigned int CScnnmtblbjct_IsNotBatchable_RVA = 0x001CCDA0;

    // engine2.dll+0x001CCDC0  (size 0x2D)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneAnimatableObject.SetUniqueBatchGroup(bUnique)
    typedef void (__cdecl* CScnnmtblbjct_SetUniqueBatchGroup_t)(void*, int);
    constexpr unsigned int CScnnmtblbjct_SetUniqueBatchGroup_RVA = 0x001CCDC0;

    // engine2.dll+0x001C40C0  (size 0x70)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CSceneAnimatableObject.RemoveTag(tag)
    typedef void (__cdecl* CScnnmtblbjct_RemoveTag_t)(void*, unsigned int);
    constexpr unsigned int CScnnmtblbjct_RemoveTag_RVA = 0x001C40C0;

    // engine2.dll+0x001CCE10  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.RemoveAllTags()
    typedef void (__cdecl* CScnnmtblbjct_RemoveAllTags_t)(void*);
    constexpr unsigned int CScnnmtblbjct_RemoveAllTags_RVA = 0x001CCE10;

    // engine2.dll+0x001CCE30  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.GetTagCount()
    typedef int (__cdecl* CScnnmtblbjct_GetTagCount_t)(void*);
    constexpr unsigned int CScnnmtblbjct_GetTagCount_RVA = 0x001CCE30;

    // engine2.dll+0x001CCE50  (size 0x1C)
    // managed: uint (IntPtr, int)
    // called from: NativeEngine.CSceneAnimatableObject.GetTagAt(i)
    typedef unsigned int (__cdecl* CScnnmtblbjct_GetTagAt_t)(void*, int);
    constexpr unsigned int CScnnmtblbjct_GetTagAt_RVA = 0x001CCE50;

    // engine2.dll+0x001C4130  (size 0x6C)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CSceneAnimatableObject.AddTag(tag)
    typedef void (__cdecl* CScnnmtblbjct_AddTag_t)(void*, unsigned int);
    constexpr unsigned int CScnnmtblbjct_AddTag_RVA = 0x001C4130;

    // engine2.dll+0x001CCE90  (size 0x47)
    // managed: int (IntPtr, uint)
    // called from: NativeEngine.CSceneAnimatableObject.HasTag(tag)
    typedef int (__cdecl* CScnnmtblbjct_HasTag_t)(void*, unsigned int);
    constexpr unsigned int CScnnmtblbjct_HasTag_RVA = 0x001CCE90;

    // engine2.dll+0x001CCEE0  (size 0x29)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CSceneAnimatableObject.SetForceLayerID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnnmtblbjct_SetForceLayerID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CScnnmtblbjct_SetForceLayerID_RVA = 0x001CCEE0;

    // engine2.dll+0x001CCF10  (size 0x15)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CSceneAnimatableObject.SetLayerMatchID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnnmtblbjct_SetLayerMatchID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CScnnmtblbjct_SetLayerMatchID_RVA = 0x001CCF10;

    // engine2.dll+0x001CCF30  (size 0x3C)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.UpdateFlagsBasedOnMaterial()
    typedef void (__cdecl* CScnnmtblbjct_UpdateFlagsBasedOnMaterial_t)(void*);
    constexpr unsigned int CScnnmtblbjct_UpdateFlagsBasedOnMaterial_RVA = 0x001CCF30;

    // engine2.dll+0x00272330  (size 0x11D)
    // managed: void (IntPtr, int, IntPtr)
    // called from: NativeEngine.CSceneAnimatableObject.SetMaterialOverrideByIndex(index, material)
    typedef void (__cdecl* CScnnmtblbjct_SetMaterialOverrideByIndex_t)(void*, int, void*);
    constexpr unsigned int CScnnmtblbjct_SetMaterialOverrideByIndex_RVA = 0x00272330;

    // engine2.dll+0x001D7D80  (size 0x0)
    // managed: float (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.get_m_flDeltaTime()
    typedef float (__cdecl* Get__CScnnmtblbjct_m_flDeltaTime_t)(void*);
    constexpr unsigned int Get__CScnnmtblbjct_m_flDeltaTime_RVA = 0x001D7D80;

    // engine2.dll+0x001D7D90  (size 0x0)
    // managed: void (IntPtr, float)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.set_m_flDeltaTime(value)
    typedef void (__cdecl* Set__CScnnmtblbjct_m_flDeltaTime_t)(void*, float);
    constexpr unsigned int Set__CScnnmtblbjct_m_flDeltaTime_RVA = 0x001D7D90;

    // engine2.dll+0x001D7DA0  (size 0x0)
    // managed: BBox (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.get_m_worldBounds()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* Get__CScnnmtblbjct_m_worldBounds_t)(void*);
    constexpr unsigned int Get__CScnnmtblbjct_m_worldBounds_RVA = 0x001D7DA0;

    // engine2.dll+0x001D7DC0  (size 0x0)
    // managed: void (IntPtr, BBox*)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.set_m_worldBounds(value)
    typedef void (__cdecl* Set__CScnnmtblbjct_m_worldBounds_t)(void*, void*);
    constexpr unsigned int Set__CScnnmtblbjct_m_worldBounds_RVA = 0x001D7DC0;

    // engine2.dll+0x001D7E00  (size 0x0)
    // managed: BBox (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.get_m_localBounds()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* Get__CScnnmtblbjct_m_localBounds_t)(void*);
    constexpr unsigned int Get__CScnnmtblbjct_m_localBounds_RVA = 0x001D7E00;

    // engine2.dll+0x001D7E20  (size 0x0)
    // managed: void (IntPtr, BBox*)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneAnimatableObject.set_m_localBounds(value)
    typedef void (__cdecl* Set__CScnnmtblbjct_m_localBounds_t)(void*, void*);
    constexpr unsigned int Set__CScnnmtblbjct_m_localBounds_RVA = 0x001D7E20;

    // engine2.dll+0x00D82CF0  (size 0x166)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightObject.op_Explicit(value)
    typedef void* (__cdecl* From_CSceneObject_To_CSceneLightObject_t)(void*);
    constexpr unsigned int From_CSceneObject_To_CSceneLightObject_RVA = 0x00D82CF0;

    // engine2.dll+0x001CBB10  (size 0x0)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightObject.op_Implicit(value)
    typedef void* (__cdecl* To_CSceneObject_From_CSceneLightObject_t)(void*);
    constexpr unsigned int To_CSceneObject_From_CSceneLightObject_RVA = 0x001CBB10;

    // engine2.dll+0x001CE050  (size 0x72)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.CSceneLightObject.SetWorldPosition(pos)
    typedef void (__cdecl* CScnLghtbjct_SetWorldPosition_t)(void*, void*);
    constexpr unsigned int CScnLghtbjct_SetWorldPosition_RVA = 0x001CE050;

    // engine2.dll+0x001CE0D0  (size 0x27)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetWorldPosition()
    typedef Vector3 (__cdecl* CScnLghtbjct_GetWorldPosition_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetWorldPosition_RVA = 0x001CE0D0;

    // engine2.dll+0x001C43B0  (size 0x186)
    // managed: void (IntPtr, Rotation*)
    // called from: NativeEngine.CSceneLightObject.SetWorldDirection(dir)
    typedef void (__cdecl* CScnLghtbjct_SetWorldDirection_t)(void*, void*);
    constexpr unsigned int CScnLghtbjct_SetWorldDirection_RVA = 0x001C43B0;

    // engine2.dll+0x001CE130  (size 0x27)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetWorldDirection()
    typedef Vector3 (__cdecl* CScnLghtbjct_GetWorldDirection_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetWorldDirection_RVA = 0x001CE130;

    // engine2.dll+0x001C4540  (size 0x87)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.CSceneLightObject.SetColor(color)
    typedef void (__cdecl* CScnLghtbjct_SetColor_t)(void*, void*);
    constexpr unsigned int CScnLghtbjct_SetColor_RVA = 0x001C4540;

    // engine2.dll+0x001CE190  (size 0x72)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.CSceneLightObject.SetBounceColor(color)
    typedef void (__cdecl* CScnLghtbjct_SetBounceColor_t)(void*, void*);
    constexpr unsigned int CScnLghtbjct_SetBounceColor_RVA = 0x001CE190;

    // engine2.dll+0x001CE210  (size 0x27)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetColor()
    typedef Vector3 (__cdecl* CScnLghtbjct_GetColor_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetColor_RVA = 0x001CE210;

    // engine2.dll+0x001CE240  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetRadius(radius)
    typedef void (__cdecl* CScnLghtbjct_SetRadius_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetRadius_RVA = 0x001CE240;

    // engine2.dll+0x001CE2A0  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetRadius()
    typedef float (__cdecl* CScnLghtbjct_GetRadius_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetRadius_RVA = 0x001CE2A0;

    // engine2.dll+0x001CE2C0  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetTheta(f)
    typedef void (__cdecl* CScnLghtbjct_SetTheta_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetTheta_RVA = 0x001CE2C0;

    // engine2.dll+0x001CE320  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetTheta()
    typedef float (__cdecl* CScnLghtbjct_GetTheta_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetTheta_RVA = 0x001CE320;

    // engine2.dll+0x001CE340  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetPhi(f)
    typedef void (__cdecl* CScnLghtbjct_SetPhi_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetPhi_RVA = 0x001CE340;

    // engine2.dll+0x001CE3A0  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetPhi()
    typedef float (__cdecl* CScnLghtbjct_GetPhi_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetPhi_RVA = 0x001CE3A0;

    // engine2.dll+0x001CE3C0  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetFallOff(f)
    typedef void (__cdecl* CScnLghtbjct_SetFallOff_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetFallOff_RVA = 0x001CE3C0;

    // engine2.dll+0x001CE420  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetFallOff()
    typedef float (__cdecl* CScnLghtbjct_GetFallOff_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetFallOff_RVA = 0x001CE420;

    // engine2.dll+0x001CE440  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetShadowTextureResolution()
    typedef int (__cdecl* CScnLghtbjct_GetShadowTextureResolution_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetShadowTextureResolution_RVA = 0x001CE440;

    // engine2.dll+0x001CE460  (size 0x1B)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightObject.SetShadowTextureResolution(v)
    typedef void (__cdecl* CScnLghtbjct_SetShadowTextureResolution_t)(void*, int);
    constexpr unsigned int CScnLghtbjct_SetShadowTextureResolution_RVA = 0x001CE460;

    // engine2.dll+0x001CE480  (size 0x1A)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetShadows()
    typedef int (__cdecl* CScnLghtbjct_GetShadows_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetShadows_RVA = 0x001CE480;

    // engine2.dll+0x001CE4A0  (size 0x1A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightObject.SetShadows(v)
    typedef void (__cdecl* CScnLghtbjct_SetShadows_t)(void*, int);
    constexpr unsigned int CScnLghtbjct_SetShadows_RVA = 0x001CE4A0;

    // engine2.dll+0x001CE4C0  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetConstantAttn(f)
    typedef void (__cdecl* CScnLghtbjct_SetConstantAttn_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetConstantAttn_RVA = 0x001CE4C0;

    // engine2.dll+0x001CE520  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetConstantAttn()
    typedef float (__cdecl* CScnLghtbjct_GetConstantAttn_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetConstantAttn_RVA = 0x001CE520;

    // engine2.dll+0x001CE540  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetLinearAttn(f)
    typedef void (__cdecl* CScnLghtbjct_SetLinearAttn_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetLinearAttn_RVA = 0x001CE540;

    // engine2.dll+0x001CE5A0  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetLinearAttn()
    typedef float (__cdecl* CScnLghtbjct_GetLinearAttn_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetLinearAttn_RVA = 0x001CE5A0;

    // engine2.dll+0x001CE5C0  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetQuadraticAttn(f)
    typedef void (__cdecl* CScnLghtbjct_SetQuadraticAttn_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetQuadraticAttn_RVA = 0x001CE5C0;

    // engine2.dll+0x001CE620  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetQuadraticAttn()
    typedef float (__cdecl* CScnLghtbjct_GetQuadraticAttn_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetQuadraticAttn_RVA = 0x001CE620;

    // engine2.dll+0x001C45D0  (size 0xA3)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneLightObject.SetLightCookie(f)
    typedef void (__cdecl* CScnLghtbjct_SetLightCookie_t)(void*, void*);
    constexpr unsigned int CScnLghtbjct_SetLightCookie_RVA = 0x001C45D0;

    // engine2.dll+0x001CE680  (size 0x49)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetLightCookie()
    typedef void* (__cdecl* CScnLghtbjct_GetLightCookie_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetLightCookie_RVA = 0x001CE680;

    // engine2.dll+0x001CE6D0  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetShadowCascades()
    typedef int (__cdecl* CScnLghtbjct_GetShadowCascades_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetShadowCascades_RVA = 0x001CE6D0;

    // engine2.dll+0x001CE6F0  (size 0x27)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightObject.SetShadowCascades(v)
    typedef void (__cdecl* CScnLghtbjct_SetShadowCascades_t)(void*, int);
    constexpr unsigned int CScnLghtbjct_SetShadowCascades_RVA = 0x001CE6F0;

    // engine2.dll+0x001CE720  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetShadowCascadeSplitRatio()
    typedef float (__cdecl* CScnLghtbjct_GetShadowCascadeSplitRatio_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetShadowCascadeSplitRatio_RVA = 0x001CE720;

    // engine2.dll+0x001CE740  (size 0x17)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetShadowCascadeSplitRatio(v)
    typedef void (__cdecl* CScnLghtbjct_SetShadowCascadeSplitRatio_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetShadowCascadeSplitRatio_RVA = 0x001CE740;

    // engine2.dll+0x001CE760  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetCascadeDistanceScale()
    typedef float (__cdecl* CScnLghtbjct_GetCascadeDistanceScale_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetCascadeDistanceScale_RVA = 0x001CE760;

    // engine2.dll+0x001CE780  (size 0x17)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetCascadeDistanceScale(dist)
    typedef void (__cdecl* CScnLghtbjct_SetCascadeDistanceScale_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetCascadeDistanceScale_RVA = 0x001CE780;

    // engine2.dll+0x001CE7A0  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetFogContributionStength()
    typedef float (__cdecl* CScnLghtbjct_GetFogContributionStength_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetFogContributionStength_RVA = 0x001CE7A0;

    // engine2.dll+0x001CE7C0  (size 0x17)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetFogContributionStength(v)
    typedef void (__cdecl* CScnLghtbjct_SetFogContributionStength_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetFogContributionStength_RVA = 0x001CE7C0;

    // engine2.dll+0x001CE7E0  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetFogLightingMode()
    typedef int (__cdecl* CScnLghtbjct_GetFogLightingMode_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetFogLightingMode_RVA = 0x001CE7E0;

    // engine2.dll+0x001CE800  (size 0x15)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightObject.SetFogLightingMode(v)
    typedef void (__cdecl* CScnLghtbjct_SetFogLightingMode_t)(void*, int);
    constexpr unsigned int CScnLghtbjct_SetFogLightingMode_RVA = 0x001CE800;

    // engine2.dll+0x001CE820  (size 0x15)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightObject.SetBakeLightIndex(v)
    typedef void (__cdecl* CScnLghtbjct_SetBakeLightIndex_t)(void*, int);
    constexpr unsigned int CScnLghtbjct_SetBakeLightIndex_RVA = 0x001CE820;

    // engine2.dll+0x001CE840  (size 0x17)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetBakeLightIndexScale(v)
    typedef void (__cdecl* CScnLghtbjct_SetBakeLightIndexScale_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetBakeLightIndexScale_RVA = 0x001CE840;

    // engine2.dll+0x001CE860  (size 0x1A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightObject.SetUsesIndexedBakedLighting(v)
    typedef void (__cdecl* CScnLghtbjct_SetUsesIndexedBakedLighting_t)(void*, int);
    constexpr unsigned int CScnLghtbjct_SetUsesIndexedBakedLighting_RVA = 0x001CE860;

    // engine2.dll+0x001CE880  (size 0x1A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightObject.SetRenderDiffuse(v)
    typedef void (__cdecl* CScnLghtbjct_SetRenderDiffuse_t)(void*, int);
    constexpr unsigned int CScnLghtbjct_SetRenderDiffuse_RVA = 0x001CE880;

    // engine2.dll+0x001CE8A0  (size 0x1A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightObject.SetRenderSpecular(v)
    typedef void (__cdecl* CScnLghtbjct_SetRenderSpecular_t)(void*, int);
    constexpr unsigned int CScnLghtbjct_SetRenderSpecular_RVA = 0x001CE8A0;

    // engine2.dll+0x001CE8C0  (size 0x1A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightObject.SetRenderTransmissive(v)
    typedef void (__cdecl* CScnLghtbjct_SetRenderTransmissive_t)(void*, int);
    constexpr unsigned int CScnLghtbjct_SetRenderTransmissive_RVA = 0x001CE8C0;

    // engine2.dll+0x001CE8E0  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetLightSourceSize0(v)
    typedef void (__cdecl* CScnLghtbjct_SetLightSourceSize0_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetLightSourceSize0_RVA = 0x001CE8E0;

    // engine2.dll+0x001CE940  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetLightSourceSize1(v)
    typedef void (__cdecl* CScnLghtbjct_SetLightSourceSize1_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetLightSourceSize1_RVA = 0x001CE940;

    // engine2.dll+0x001CE9A0  (size 0x15)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightObject.SetShadowTextureWidth(v)
    typedef void (__cdecl* CScnLghtbjct_SetShadowTextureWidth_t)(void*, int);
    constexpr unsigned int CScnLghtbjct_SetShadowTextureWidth_RVA = 0x001CE9A0;

    // engine2.dll+0x001CE9C0  (size 0x15)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightObject.SetShadowTextureHeight(v)
    typedef void (__cdecl* CScnLghtbjct_SetShadowTextureHeight_t)(void*, int);
    constexpr unsigned int CScnLghtbjct_SetShadowTextureHeight_RVA = 0x001CE9C0;

    // engine2.dll+0x001CE440  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetShadowTextureWidth()
    typedef int (__cdecl* CScnLghtbjct_GetShadowTextureWidth_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetShadowTextureWidth_RVA = 0x001CE440;

    // engine2.dll+0x001CE9E0  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetShadowTextureHeight()
    typedef int (__cdecl* CScnLghtbjct_GetShadowTextureHeight_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetShadowTextureHeight_RVA = 0x001CE9E0;

    // engine2.dll+0x001CEA00  (size 0x15)
    // managed: uint (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetLightFlags()
    typedef unsigned int (__cdecl* CScnLghtbjct_GetLightFlags_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetLightFlags_RVA = 0x001CEA00;

    // engine2.dll+0x001CEA20  (size 0x15)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CSceneLightObject.SetLightFlags(flags)
    typedef void (__cdecl* CScnLghtbjct_SetLightFlags_t)(void*, unsigned int);
    constexpr unsigned int CScnLghtbjct_SetLightFlags_RVA = 0x001CEA20;

    // engine2.dll+0x001CEA40  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetLightShape()
    typedef __int64 (__cdecl* CScnLghtbjct_GetLightShape_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetLightShape_RVA = 0x001CEA40;

    // engine2.dll+0x001CEA60  (size 0x56)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.CSceneLightObject.SetLightShape(shape)
    typedef void (__cdecl* CScnLghtbjct_SetLightShape_t)(void*, __int64);
    constexpr unsigned int CScnLghtbjct_SetLightShape_RVA = 0x001CEA60;

    // engine2.dll+0x001CEAC0  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetLightSourceDim0(v)
    typedef void (__cdecl* CScnLghtbjct_SetLightSourceDim0_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetLightSourceDim0_RVA = 0x001CEAC0;

    // engine2.dll+0x001CEB20  (size 0x58)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetLightSourceDim1(v)
    typedef void (__cdecl* CScnLghtbjct_SetLightSourceDim1_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetLightSourceDim1_RVA = 0x001CEB20;

    // engine2.dll+0x001CEB80  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetLightType()
    typedef int (__cdecl* CScnLghtbjct_GetLightType_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetLightType_RVA = 0x001CEB80;

    // engine2.dll+0x001CBB20  (size 0x48)
    // managed: void (IntPtr, long, long)
    // called from: NativeEngine.CSceneLightObject.ChangeFlags(nNewFlags, nNewFlagsMask)
    typedef void (__cdecl* CScnLghtbjct_ChangeFlags_t)(void*, __int64, __int64);
    constexpr unsigned int CScnLghtbjct_ChangeFlags_RVA = 0x001CBB20;

    // engine2.dll+0x001CBB70  (size 0x3F)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.CSceneLightObject.SetFlags(nFlagsToOR)
    typedef void (__cdecl* CScnLghtbjct_SetFlags_t)(void*, __int64);
    constexpr unsigned int CScnLghtbjct_SetFlags_RVA = 0x001CBB70;

    // engine2.dll+0x001CBBB0  (size 0x1E)
    // managed: int (IntPtr, long)
    // called from: NativeEngine.CSceneLightObject.HasFlags(nFlags)
    typedef int (__cdecl* CScnLghtbjct_HasFlags_t)(void*, __int64);
    constexpr unsigned int CScnLghtbjct_HasFlags_RVA = 0x001CBBB0;

    // engine2.dll+0x001CBBD0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetFlags()
    typedef __int64 (__cdecl* CScnLghtbjct_GetFlags_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetFlags_RVA = 0x001CBBD0;

    // engine2.dll+0x001CBBF0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetOriginalFlags()
    typedef __int64 (__cdecl* CScnLghtbjct_GetOriginalFlags_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetOriginalFlags_RVA = 0x001CBBF0;

    // engine2.dll+0x001CBC10  (size 0x42)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.CSceneLightObject.ClearFlags(nFlagsToClear)
    typedef void (__cdecl* CScnLghtbjct_ClearFlags_t)(void*, __int64);
    constexpr unsigned int CScnLghtbjct_ClearFlags_RVA = 0x001CBC10;

    // engine2.dll+0x001CBC60  (size 0x18)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetCullDistance(dist)
    typedef void (__cdecl* CScnLghtbjct_SetCullDistance_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetCullDistance_RVA = 0x001CBC60;

    // engine2.dll+0x001CBC80  (size 0x2A)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightObject.EnableLightingCache()
    typedef void (__cdecl* CScnLghtbjct_EnableLightingCache_t)(void*);
    constexpr unsigned int CScnLghtbjct_EnableLightingCache_RVA = 0x001CBC80;

    // engine2.dll+0x001CBCB0  (size 0x75)
    // managed: void (IntPtr, Vector3*, int)
    // called from: NativeEngine.CSceneLightObject.SetLightingOrigin(vPos, worldspace)
    typedef void (__cdecl* CScnLghtbjct_SetLightingOrigin_t)(void*, void*, int);
    constexpr unsigned int CScnLghtbjct_SetLightingOrigin_RVA = 0x001CBCB0;

    // engine2.dll+0x001CBD30  (size 0x17F)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetLightingOrigin()
    typedef Vector3 (__cdecl* CScnLghtbjct_GetLightingOrigin_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetLightingOrigin_RVA = 0x001CBD30;

    // engine2.dll+0x001CBEB0  (size 0x32)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightObject.HasLightingOrigin()
    typedef int (__cdecl* CScnLghtbjct_HasLightingOrigin_t)(void*);
    constexpr unsigned int CScnLghtbjct_HasLightingOrigin_RVA = 0x001CBEB0;

    // engine2.dll+0x001CBEF0  (size 0x56)
    // managed: void (IntPtr, Vector4*)
    // called from: NativeEngine.CSceneLightObject.SetTintRGBA(color)
    typedef void (__cdecl* CScnLghtbjct_SetTintRGBA_t)(void*, void*);
    constexpr unsigned int CScnLghtbjct_SetTintRGBA_RVA = 0x001CBEF0;

    // engine2.dll+0x001CBF50  (size 0x5E)
    // managed: Vector4 (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetTintRGBA()
    typedef Vector4 (__cdecl* CScnLghtbjct_GetTintRGBA_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetTintRGBA_RVA = 0x001CBF50;

    // engine2.dll+0x001CBFB0  (size 0x26)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightObject.SetAlphaFade(nAlpha)
    typedef void (__cdecl* CScnLghtbjct_SetAlphaFade_t)(void*, float);
    constexpr unsigned int CScnLghtbjct_SetAlphaFade_RVA = 0x001CBFB0;

    // engine2.dll+0x001CBFE0  (size 0x14)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetAlphaFade()
    typedef float (__cdecl* CScnLghtbjct_GetAlphaFade_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetAlphaFade_RVA = 0x001CBFE0;

    // engine2.dll+0x001CC000  (size 0x5F)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneLightObject.SetMaterialOverrideForMeshInstances(mat)
    typedef void (__cdecl* CScnLghtbjct_SetMaterialOverrideForMeshInstances_t)(void*, void*);
    constexpr unsigned int CScnLghtbjct_SetMaterialOverrideForMeshInstances_RVA = 0x001CC000;

    // engine2.dll+0x001CC060  (size 0x43)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightObject.ClearMaterialOverrideList()
    typedef void (__cdecl* CScnLghtbjct_ClearMaterialOverrideList_t)(void*);
    constexpr unsigned int CScnLghtbjct_ClearMaterialOverrideList_RVA = 0x001CC060;

    // engine2.dll+0x001CC0B0  (size 0x68)
    // managed: void (IntPtr, IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CSceneLightObject.SetMaterialOverride(hMaterial, nAttr, nAttrValueMatch)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnLghtbjct_SetMaterialOverride_t)(void*, void*, Sandbox.StringToken, int);
    constexpr unsigned int CScnLghtbjct_SetMaterialOverride_RVA = 0x001CC0B0;

    // engine2.dll+0x001CC120  (size 0x1D)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightObject.IsLoaded()
    typedef int (__cdecl* CScnLghtbjct_IsLoaded_t)(void*);
    constexpr unsigned int CScnLghtbjct_IsLoaded_RVA = 0x001CC120;

    // engine2.dll+0x001CC140  (size 0x1F)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightObject.IsRenderingEnabled()
    typedef int (__cdecl* CScnLghtbjct_IsRenderingEnabled_t)(void*);
    constexpr unsigned int CScnLghtbjct_IsRenderingEnabled_RVA = 0x001CC140;

    // engine2.dll+0x001CC160  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightObject.SetLoaded()
    typedef void (__cdecl* CScnLghtbjct_SetLoaded_t)(void*);
    constexpr unsigned int CScnLghtbjct_SetLoaded_RVA = 0x001CC160;

    // engine2.dll+0x001CC1B0  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightObject.ClearLoaded()
    typedef void (__cdecl* CScnLghtbjct_ClearLoaded_t)(void*);
    constexpr unsigned int CScnLghtbjct_ClearLoaded_RVA = 0x001CC1B0;

    // engine2.dll+0x001CC200  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightObject.DisableRendering()
    typedef void (__cdecl* CScnLghtbjct_DisableRendering_t)(void*);
    constexpr unsigned int CScnLghtbjct_DisableRendering_RVA = 0x001CC200;

    // engine2.dll+0x001CC250  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightObject.EnableRendering()
    typedef void (__cdecl* CScnLghtbjct_EnableRendering_t)(void*);
    constexpr unsigned int CScnLghtbjct_EnableRendering_RVA = 0x001CC250;

    // engine2.dll+0x001CC2A0  (size 0x60)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightObject.SetRenderingEnabled(bEnabled)
    typedef void (__cdecl* CScnLghtbjct_SetRenderingEnabled_t)(void*, int);
    constexpr unsigned int CScnLghtbjct_SetRenderingEnabled_RVA = 0x001CC2A0;

    // engine2.dll+0x001CC300  (size 0x88)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetBoundingSphereRadius()
    typedef float (__cdecl* CScnLghtbjct_GetBoundingSphereRadius_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetBoundingSphereRadius_RVA = 0x001CC300;

    // engine2.dll+0x001CC390  (size 0x2DF)
    // managed: void (IntPtr, Transform*)
    // called from: NativeEngine.CSceneLightObject.SetTransform(tx)
    typedef void (__cdecl* CScnLghtbjct_SetTransform_t)(void*, void*);
    constexpr unsigned int CScnLghtbjct_SetTransform_RVA = 0x001CC390;

    // engine2.dll+0x001CC670  (size 0x166)
    // managed: Transform (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetCTransform()
    typedef Transform (__cdecl* CScnLghtbjct_GetCTransform_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetCTransform_RVA = 0x001CC670;

    // engine2.dll+0x001CC7E0  (size 0x2D)
    // managed: void (IntPtr, BBox*)
    // called from: NativeEngine.CSceneLightObject.SetBounds(box)
    typedef void (__cdecl* CScnLghtbjct_SetBounds_t)(void*, void*);
    constexpr unsigned int CScnLghtbjct_SetBounds_RVA = 0x001CC7E0;

    // engine2.dll+0x001CC810  (size 0x2F)
    // managed: BBox (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetBounds()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* CScnLghtbjct_GetBounds_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetBounds_RVA = 0x001CC810;

    // engine2.dll+0x001CC840  (size 0x23)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightObject.SetBoundsInfinite()
    typedef void (__cdecl* CScnLghtbjct_SetBoundsInfinite_t)(void*);
    constexpr unsigned int CScnLghtbjct_SetBoundsInfinite_RVA = 0x001CC840;

    // engine2.dll+0x001CC870  (size 0x33)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetParent()
    typedef int (__cdecl* CScnLghtbjct_GetParent_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetParent_RVA = 0x001CC870;

    // engine2.dll+0x001CC8B0  (size 0x31)
    // managed: void (IntPtr, Sandbox.StringToken, IntPtr, uint)
    // called from: NativeEngine.CSceneLightObject.AddChildObject(nId, pChild, nChildUpdateFlags)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnLghtbjct_AddChildObject_t)(void*, Sandbox.StringToken, void*, unsigned int);
    constexpr unsigned int CScnLghtbjct_AddChildObject_RVA = 0x001CC8B0;

    // engine2.dll+0x001CC8F0  (size 0x29)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneLightObject.RemoveChild(obj)
    typedef void (__cdecl* CScnLghtbjct_RemoveChild_t)(void*, void*);
    constexpr unsigned int CScnLghtbjct_RemoveChild_RVA = 0x001CC8F0;

    // engine2.dll+0x001CC920  (size 0x33)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetAttributesPtrForModify()
    typedef void* (__cdecl* CScnLghtbjct_GetAttributesPtrForModify_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetAttributesPtrForModify_RVA = 0x001CC920;

    // engine2.dll+0x001CC960  (size 0xBB)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CSceneLightObject.EnableMeshGroups(nMask)
    typedef void (__cdecl* CScnLghtbjct_EnableMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CScnLghtbjct_EnableMeshGroups_RVA = 0x001CC960;

    // engine2.dll+0x001CCA20  (size 0xBB)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CSceneLightObject.DisableMeshGroups(nMask)
    typedef void (__cdecl* CScnLghtbjct_DisableMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CScnLghtbjct_DisableMeshGroups_RVA = 0x001CCA20;

    // engine2.dll+0x001CCAE0  (size 0x78)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CSceneLightObject.ResetMeshGroups(nMask)
    typedef void (__cdecl* CScnLghtbjct_ResetMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CScnLghtbjct_ResetMeshGroups_RVA = 0x001CCAE0;

    // engine2.dll+0x001CCB60  (size 0x30)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetCurrentMeshGroupMask()
    typedef unsigned __int64 (__cdecl* CScnLghtbjct_GetCurrentMeshGroupMask_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetCurrentMeshGroupMask_RVA = 0x001CCB60;

    // engine2.dll+0x001CCB90  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetWorld()
    typedef int (__cdecl* CScnLghtbjct_GetWorld_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetWorld_RVA = 0x001CCB90;

    // engine2.dll+0x001CCBC0  (size 0x5A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightObject.SetLOD(nLOD)
    typedef void (__cdecl* CScnLghtbjct_SetLOD_t)(void*, int);
    constexpr unsigned int CScnLghtbjct_SetLOD_RVA = 0x001CCBC0;

    // engine2.dll+0x001CCC20  (size 0x1F)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightObject.DisableLOD()
    typedef void (__cdecl* CScnLghtbjct_DisableLOD_t)(void*);
    constexpr unsigned int CScnLghtbjct_DisableLOD_RVA = 0x001CCC20;

    // engine2.dll+0x001CCC40  (size 0x31)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetCurrentLODGroupMask()
    typedef unsigned __int64 (__cdecl* CScnLghtbjct_GetCurrentLODGroupMask_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetCurrentLODGroupMask_RVA = 0x001CCC40;

    // engine2.dll+0x001CCC80  (size 0x26)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetCurrentLODLevel()
    typedef int (__cdecl* CScnLghtbjct_GetCurrentLODLevel_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetCurrentLODLevel_RVA = 0x001CCC80;

    // engine2.dll+0x001CCCB0  (size 0x6E)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetModelHandle()
    typedef void* (__cdecl* CScnLghtbjct_GetModelHandle_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetModelHandle_RVA = 0x001CCCB0;

    // engine2.dll+0x001CCD20  (size 0x22)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CSceneLightObject.SetMaterialGroup(token)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnLghtbjct_SetMaterialGroup_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CScnLghtbjct_SetMaterialGroup_RVA = 0x001CCD20;

    // engine2.dll+0x001C4260  (size 0x35)
    // managed: void (IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CSceneLightObject.SetBodyGroup(token, value)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnLghtbjct_SetBodyGroup_t)(void*, Sandbox.StringToken, int);
    constexpr unsigned int CScnLghtbjct_SetBodyGroup_RVA = 0x001C4260;

    // engine2.dll+0x001CCD70  (size 0x29)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightObject.SetBatchable(bIsBatchable)
    typedef void (__cdecl* CScnLghtbjct_SetBatchable_t)(void*, int);
    constexpr unsigned int CScnLghtbjct_SetBatchable_RVA = 0x001CCD70;

    // engine2.dll+0x001CCDA0  (size 0x19)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightObject.IsNotBatchable()
    typedef int (__cdecl* CScnLghtbjct_IsNotBatchable_t)(void*);
    constexpr unsigned int CScnLghtbjct_IsNotBatchable_RVA = 0x001CCDA0;

    // engine2.dll+0x001CCDC0  (size 0x2D)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightObject.SetUniqueBatchGroup(bUnique)
    typedef void (__cdecl* CScnLghtbjct_SetUniqueBatchGroup_t)(void*, int);
    constexpr unsigned int CScnLghtbjct_SetUniqueBatchGroup_RVA = 0x001CCDC0;

    // engine2.dll+0x001C40C0  (size 0x70)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CSceneLightObject.RemoveTag(tag)
    typedef void (__cdecl* CScnLghtbjct_RemoveTag_t)(void*, unsigned int);
    constexpr unsigned int CScnLghtbjct_RemoveTag_RVA = 0x001C40C0;

    // engine2.dll+0x001CCE10  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightObject.RemoveAllTags()
    typedef void (__cdecl* CScnLghtbjct_RemoveAllTags_t)(void*);
    constexpr unsigned int CScnLghtbjct_RemoveAllTags_RVA = 0x001CCE10;

    // engine2.dll+0x001CCE30  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightObject.GetTagCount()
    typedef int (__cdecl* CScnLghtbjct_GetTagCount_t)(void*);
    constexpr unsigned int CScnLghtbjct_GetTagCount_RVA = 0x001CCE30;

    // engine2.dll+0x001CCE50  (size 0x1C)
    // managed: uint (IntPtr, int)
    // called from: NativeEngine.CSceneLightObject.GetTagAt(i)
    typedef unsigned int (__cdecl* CScnLghtbjct_GetTagAt_t)(void*, int);
    constexpr unsigned int CScnLghtbjct_GetTagAt_RVA = 0x001CCE50;

    // engine2.dll+0x001C4130  (size 0x6C)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CSceneLightObject.AddTag(tag)
    typedef void (__cdecl* CScnLghtbjct_AddTag_t)(void*, unsigned int);
    constexpr unsigned int CScnLghtbjct_AddTag_RVA = 0x001C4130;

    // engine2.dll+0x001CCE90  (size 0x47)
    // managed: int (IntPtr, uint)
    // called from: NativeEngine.CSceneLightObject.HasTag(tag)
    typedef int (__cdecl* CScnLghtbjct_HasTag_t)(void*, unsigned int);
    constexpr unsigned int CScnLghtbjct_HasTag_RVA = 0x001CCE90;

    // engine2.dll+0x001CCEE0  (size 0x29)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CSceneLightObject.SetForceLayerID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnLghtbjct_SetForceLayerID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CScnLghtbjct_SetForceLayerID_RVA = 0x001CCEE0;

    // engine2.dll+0x001CCF10  (size 0x15)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CSceneLightObject.SetLayerMatchID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnLghtbjct_SetLayerMatchID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CScnLghtbjct_SetLayerMatchID_RVA = 0x001CCF10;

    // engine2.dll+0x001CCF30  (size 0x3C)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightObject.UpdateFlagsBasedOnMaterial()
    typedef void (__cdecl* CScnLghtbjct_UpdateFlagsBasedOnMaterial_t)(void*);
    constexpr unsigned int CScnLghtbjct_UpdateFlagsBasedOnMaterial_RVA = 0x001CCF30;

    // engine2.dll+0x00272330  (size 0x11D)
    // managed: void (IntPtr, int, IntPtr)
    // called from: NativeEngine.CSceneLightObject.SetMaterialOverrideByIndex(index, material)
    typedef void (__cdecl* CScnLghtbjct_SetMaterialOverrideByIndex_t)(void*, int, void*);
    constexpr unsigned int CScnLghtbjct_SetMaterialOverrideByIndex_RVA = 0x00272330;

    // engine2.dll+0x00D82CF0  (size 0x166)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightProbeVolumeObject.op_Explicit(value)
    typedef void* (__cdecl* From_CSceneObject_To_CSceneLightProbeVolumeObject_t)(void*);
    constexpr unsigned int From_CSceneObject_To_CSceneLightProbeVolumeObject_RVA = 0x00D82CF0;

    // engine2.dll+0x001CBB10  (size 0x0)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightProbeVolumeObject.op_Implicit(value)
    typedef void* (__cdecl* To_CSceneObject_From_CSceneLightProbeVolumeObject_t)(void*);
    constexpr unsigned int To_CSceneObject_From_CSceneLightProbeVolumeObject_RVA = 0x001CBB10;

    // engine2.dll+0x001C8090  (size 0x991)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.CreateConstants()
    typedef void (__cdecl* CScnLghtPrbVlmbj_CreateConstants_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_CreateConstants_RVA = 0x001C8090;

    // engine2.dll+0x001CBB20  (size 0x48)
    // managed: void (IntPtr, long, long)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.ChangeFlags(nNewFlags, nNewFlagsMask)
    typedef void (__cdecl* CScnLghtPrbVlmbj_ChangeFlags_t)(void*, __int64, __int64);
    constexpr unsigned int CScnLghtPrbVlmbj_ChangeFlags_RVA = 0x001CBB20;

    // engine2.dll+0x001CBB70  (size 0x3F)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetFlags(nFlagsToOR)
    typedef void (__cdecl* CScnLghtPrbVlmbj_SetFlags_t)(void*, __int64);
    constexpr unsigned int CScnLghtPrbVlmbj_SetFlags_RVA = 0x001CBB70;

    // engine2.dll+0x001CBBB0  (size 0x1E)
    // managed: int (IntPtr, long)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.HasFlags(nFlags)
    typedef int (__cdecl* CScnLghtPrbVlmbj_HasFlags_t)(void*, __int64);
    constexpr unsigned int CScnLghtPrbVlmbj_HasFlags_RVA = 0x001CBBB0;

    // engine2.dll+0x001CBBD0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetFlags()
    typedef __int64 (__cdecl* CScnLghtPrbVlmbj_GetFlags_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_GetFlags_RVA = 0x001CBBD0;

    // engine2.dll+0x001CBBF0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetOriginalFlags()
    typedef __int64 (__cdecl* CScnLghtPrbVlmbj_GetOriginalFlags_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_GetOriginalFlags_RVA = 0x001CBBF0;

    // engine2.dll+0x001CBC10  (size 0x42)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.ClearFlags(nFlagsToClear)
    typedef void (__cdecl* CScnLghtPrbVlmbj_ClearFlags_t)(void*, __int64);
    constexpr unsigned int CScnLghtPrbVlmbj_ClearFlags_RVA = 0x001CBC10;

    // engine2.dll+0x001CBC60  (size 0x18)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetCullDistance(dist)
    typedef void (__cdecl* CScnLghtPrbVlmbj_SetCullDistance_t)(void*, float);
    constexpr unsigned int CScnLghtPrbVlmbj_SetCullDistance_RVA = 0x001CBC60;

    // engine2.dll+0x001CBC80  (size 0x2A)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.EnableLightingCache()
    typedef void (__cdecl* CScnLghtPrbVlmbj_EnableLightingCache_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_EnableLightingCache_RVA = 0x001CBC80;

    // engine2.dll+0x001CBCB0  (size 0x75)
    // managed: void (IntPtr, Vector3*, int)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetLightingOrigin(vPos, worldspace)
    typedef void (__cdecl* CScnLghtPrbVlmbj_SetLightingOrigin_t)(void*, void*, int);
    constexpr unsigned int CScnLghtPrbVlmbj_SetLightingOrigin_RVA = 0x001CBCB0;

    // engine2.dll+0x001CBD30  (size 0x17F)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetLightingOrigin()
    typedef Vector3 (__cdecl* CScnLghtPrbVlmbj_GetLightingOrigin_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_GetLightingOrigin_RVA = 0x001CBD30;

    // engine2.dll+0x001CBEB0  (size 0x32)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.HasLightingOrigin()
    typedef int (__cdecl* CScnLghtPrbVlmbj_HasLightingOrigin_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_HasLightingOrigin_RVA = 0x001CBEB0;

    // engine2.dll+0x001CBEF0  (size 0x56)
    // managed: void (IntPtr, Vector4*)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetTintRGBA(color)
    typedef void (__cdecl* CScnLghtPrbVlmbj_SetTintRGBA_t)(void*, void*);
    constexpr unsigned int CScnLghtPrbVlmbj_SetTintRGBA_RVA = 0x001CBEF0;

    // engine2.dll+0x001CBF50  (size 0x5E)
    // managed: Vector4 (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetTintRGBA()
    typedef Vector4 (__cdecl* CScnLghtPrbVlmbj_GetTintRGBA_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_GetTintRGBA_RVA = 0x001CBF50;

    // engine2.dll+0x001CBFB0  (size 0x26)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetAlphaFade(nAlpha)
    typedef void (__cdecl* CScnLghtPrbVlmbj_SetAlphaFade_t)(void*, float);
    constexpr unsigned int CScnLghtPrbVlmbj_SetAlphaFade_RVA = 0x001CBFB0;

    // engine2.dll+0x001CBFE0  (size 0x14)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetAlphaFade()
    typedef float (__cdecl* CScnLghtPrbVlmbj_GetAlphaFade_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_GetAlphaFade_RVA = 0x001CBFE0;

    // engine2.dll+0x001CC000  (size 0x5F)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetMaterialOverrideForMeshInstances(mat)
    typedef void (__cdecl* CScnLghtPrbVlmbj_SetMaterialOverrideForMeshInstances_t)(void*, void*);
    constexpr unsigned int CScnLghtPrbVlmbj_SetMaterialOverrideForMeshInstances_RVA = 0x001CC000;

    // engine2.dll+0x001CC060  (size 0x43)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.ClearMaterialOverrideList()
    typedef void (__cdecl* CScnLghtPrbVlmbj_ClearMaterialOverrideList_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_ClearMaterialOverrideList_RVA = 0x001CC060;

    // engine2.dll+0x001CC0B0  (size 0x68)
    // managed: void (IntPtr, IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetMaterialOverride(hMaterial, nAttr, nAttrValueMatch)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnLghtPrbVlmbj_SetMaterialOverride_t)(void*, void*, Sandbox.StringToken, int);
    constexpr unsigned int CScnLghtPrbVlmbj_SetMaterialOverride_RVA = 0x001CC0B0;

    // engine2.dll+0x001CC120  (size 0x1D)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.IsLoaded()
    typedef int (__cdecl* CScnLghtPrbVlmbj_IsLoaded_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_IsLoaded_RVA = 0x001CC120;

    // engine2.dll+0x001CC140  (size 0x1F)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.IsRenderingEnabled()
    typedef int (__cdecl* CScnLghtPrbVlmbj_IsRenderingEnabled_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_IsRenderingEnabled_RVA = 0x001CC140;

    // engine2.dll+0x001CC160  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetLoaded()
    typedef void (__cdecl* CScnLghtPrbVlmbj_SetLoaded_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_SetLoaded_RVA = 0x001CC160;

    // engine2.dll+0x001CC1B0  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.ClearLoaded()
    typedef void (__cdecl* CScnLghtPrbVlmbj_ClearLoaded_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_ClearLoaded_RVA = 0x001CC1B0;

    // engine2.dll+0x001CC200  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.DisableRendering()
    typedef void (__cdecl* CScnLghtPrbVlmbj_DisableRendering_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_DisableRendering_RVA = 0x001CC200;

    // engine2.dll+0x001CC250  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.EnableRendering()
    typedef void (__cdecl* CScnLghtPrbVlmbj_EnableRendering_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_EnableRendering_RVA = 0x001CC250;

    // engine2.dll+0x001CC2A0  (size 0x60)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetRenderingEnabled(bEnabled)
    typedef void (__cdecl* CScnLghtPrbVlmbj_SetRenderingEnabled_t)(void*, int);
    constexpr unsigned int CScnLghtPrbVlmbj_SetRenderingEnabled_RVA = 0x001CC2A0;

    // engine2.dll+0x001CC300  (size 0x88)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetBoundingSphereRadius()
    typedef float (__cdecl* CScnLghtPrbVlmbj_GetBoundingSphereRadius_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_GetBoundingSphereRadius_RVA = 0x001CC300;

    // engine2.dll+0x001CC390  (size 0x2DF)
    // managed: void (IntPtr, Transform*)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetTransform(tx)
    typedef void (__cdecl* CScnLghtPrbVlmbj_SetTransform_t)(void*, void*);
    constexpr unsigned int CScnLghtPrbVlmbj_SetTransform_RVA = 0x001CC390;

    // engine2.dll+0x001CC670  (size 0x166)
    // managed: Transform (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetCTransform()
    typedef Transform (__cdecl* CScnLghtPrbVlmbj_GetCTransform_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_GetCTransform_RVA = 0x001CC670;

    // engine2.dll+0x001CC7E0  (size 0x2D)
    // managed: void (IntPtr, BBox*)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetBounds(box)
    typedef void (__cdecl* CScnLghtPrbVlmbj_SetBounds_t)(void*, void*);
    constexpr unsigned int CScnLghtPrbVlmbj_SetBounds_RVA = 0x001CC7E0;

    // engine2.dll+0x001CC810  (size 0x2F)
    // managed: BBox (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetBounds()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* CScnLghtPrbVlmbj_GetBounds_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_GetBounds_RVA = 0x001CC810;

    // engine2.dll+0x001CC840  (size 0x23)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetBoundsInfinite()
    typedef void (__cdecl* CScnLghtPrbVlmbj_SetBoundsInfinite_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_SetBoundsInfinite_RVA = 0x001CC840;

    // engine2.dll+0x001CC870  (size 0x33)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetParent()
    typedef int (__cdecl* CScnLghtPrbVlmbj_GetParent_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_GetParent_RVA = 0x001CC870;

    // engine2.dll+0x001CC8B0  (size 0x31)
    // managed: void (IntPtr, Sandbox.StringToken, IntPtr, uint)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.AddChildObject(nId, pChild, nChildUpdateFlags)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnLghtPrbVlmbj_AddChildObject_t)(void*, Sandbox.StringToken, void*, unsigned int);
    constexpr unsigned int CScnLghtPrbVlmbj_AddChildObject_RVA = 0x001CC8B0;

    // engine2.dll+0x001CC8F0  (size 0x29)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.RemoveChild(obj)
    typedef void (__cdecl* CScnLghtPrbVlmbj_RemoveChild_t)(void*, void*);
    constexpr unsigned int CScnLghtPrbVlmbj_RemoveChild_RVA = 0x001CC8F0;

    // engine2.dll+0x001CC920  (size 0x33)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetAttributesPtrForModify()
    typedef void* (__cdecl* CScnLghtPrbVlmbj_GetAttributesPtrForModify_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_GetAttributesPtrForModify_RVA = 0x001CC920;

    // engine2.dll+0x001CC960  (size 0xBB)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.EnableMeshGroups(nMask)
    typedef void (__cdecl* CScnLghtPrbVlmbj_EnableMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CScnLghtPrbVlmbj_EnableMeshGroups_RVA = 0x001CC960;

    // engine2.dll+0x001CCA20  (size 0xBB)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.DisableMeshGroups(nMask)
    typedef void (__cdecl* CScnLghtPrbVlmbj_DisableMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CScnLghtPrbVlmbj_DisableMeshGroups_RVA = 0x001CCA20;

    // engine2.dll+0x001CCAE0  (size 0x78)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.ResetMeshGroups(nMask)
    typedef void (__cdecl* CScnLghtPrbVlmbj_ResetMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CScnLghtPrbVlmbj_ResetMeshGroups_RVA = 0x001CCAE0;

    // engine2.dll+0x001CCB60  (size 0x30)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetCurrentMeshGroupMask()
    typedef unsigned __int64 (__cdecl* CScnLghtPrbVlmbj_GetCurrentMeshGroupMask_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_GetCurrentMeshGroupMask_RVA = 0x001CCB60;

    // engine2.dll+0x001CCB90  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetWorld()
    typedef int (__cdecl* CScnLghtPrbVlmbj_GetWorld_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_GetWorld_RVA = 0x001CCB90;

    // engine2.dll+0x001CCBC0  (size 0x5A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetLOD(nLOD)
    typedef void (__cdecl* CScnLghtPrbVlmbj_SetLOD_t)(void*, int);
    constexpr unsigned int CScnLghtPrbVlmbj_SetLOD_RVA = 0x001CCBC0;

    // engine2.dll+0x001CCC20  (size 0x1F)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.DisableLOD()
    typedef void (__cdecl* CScnLghtPrbVlmbj_DisableLOD_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_DisableLOD_RVA = 0x001CCC20;

    // engine2.dll+0x001CCC40  (size 0x31)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetCurrentLODGroupMask()
    typedef unsigned __int64 (__cdecl* CScnLghtPrbVlmbj_GetCurrentLODGroupMask_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_GetCurrentLODGroupMask_RVA = 0x001CCC40;

    // engine2.dll+0x001CCC80  (size 0x26)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetCurrentLODLevel()
    typedef int (__cdecl* CScnLghtPrbVlmbj_GetCurrentLODLevel_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_GetCurrentLODLevel_RVA = 0x001CCC80;

    // engine2.dll+0x001CCCB0  (size 0x6E)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetModelHandle()
    typedef void* (__cdecl* CScnLghtPrbVlmbj_GetModelHandle_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_GetModelHandle_RVA = 0x001CCCB0;

    // engine2.dll+0x001CCD20  (size 0x22)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetMaterialGroup(token)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnLghtPrbVlmbj_SetMaterialGroup_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CScnLghtPrbVlmbj_SetMaterialGroup_RVA = 0x001CCD20;

    // engine2.dll+0x001C4260  (size 0x35)
    // managed: void (IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetBodyGroup(token, value)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnLghtPrbVlmbj_SetBodyGroup_t)(void*, Sandbox.StringToken, int);
    constexpr unsigned int CScnLghtPrbVlmbj_SetBodyGroup_RVA = 0x001C4260;

    // engine2.dll+0x001CCD70  (size 0x29)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetBatchable(bIsBatchable)
    typedef void (__cdecl* CScnLghtPrbVlmbj_SetBatchable_t)(void*, int);
    constexpr unsigned int CScnLghtPrbVlmbj_SetBatchable_RVA = 0x001CCD70;

    // engine2.dll+0x001CCDA0  (size 0x19)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.IsNotBatchable()
    typedef int (__cdecl* CScnLghtPrbVlmbj_IsNotBatchable_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_IsNotBatchable_RVA = 0x001CCDA0;

    // engine2.dll+0x001CCDC0  (size 0x2D)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetUniqueBatchGroup(bUnique)
    typedef void (__cdecl* CScnLghtPrbVlmbj_SetUniqueBatchGroup_t)(void*, int);
    constexpr unsigned int CScnLghtPrbVlmbj_SetUniqueBatchGroup_RVA = 0x001CCDC0;

    // engine2.dll+0x001C40C0  (size 0x70)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.RemoveTag(tag)
    typedef void (__cdecl* CScnLghtPrbVlmbj_RemoveTag_t)(void*, unsigned int);
    constexpr unsigned int CScnLghtPrbVlmbj_RemoveTag_RVA = 0x001C40C0;

    // engine2.dll+0x001CCE10  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.RemoveAllTags()
    typedef void (__cdecl* CScnLghtPrbVlmbj_RemoveAllTags_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_RemoveAllTags_RVA = 0x001CCE10;

    // engine2.dll+0x001CCE30  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetTagCount()
    typedef int (__cdecl* CScnLghtPrbVlmbj_GetTagCount_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_GetTagCount_RVA = 0x001CCE30;

    // engine2.dll+0x001CCE50  (size 0x1C)
    // managed: uint (IntPtr, int)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.GetTagAt(i)
    typedef unsigned int (__cdecl* CScnLghtPrbVlmbj_GetTagAt_t)(void*, int);
    constexpr unsigned int CScnLghtPrbVlmbj_GetTagAt_RVA = 0x001CCE50;

    // engine2.dll+0x001C4130  (size 0x6C)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.AddTag(tag)
    typedef void (__cdecl* CScnLghtPrbVlmbj_AddTag_t)(void*, unsigned int);
    constexpr unsigned int CScnLghtPrbVlmbj_AddTag_RVA = 0x001C4130;

    // engine2.dll+0x001CCE90  (size 0x47)
    // managed: int (IntPtr, uint)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.HasTag(tag)
    typedef int (__cdecl* CScnLghtPrbVlmbj_HasTag_t)(void*, unsigned int);
    constexpr unsigned int CScnLghtPrbVlmbj_HasTag_RVA = 0x001CCE90;

    // engine2.dll+0x001CCEE0  (size 0x29)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetForceLayerID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnLghtPrbVlmbj_SetForceLayerID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CScnLghtPrbVlmbj_SetForceLayerID_RVA = 0x001CCEE0;

    // engine2.dll+0x001CCF10  (size 0x15)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetLayerMatchID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnLghtPrbVlmbj_SetLayerMatchID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CScnLghtPrbVlmbj_SetLayerMatchID_RVA = 0x001CCF10;

    // engine2.dll+0x001CCF30  (size 0x3C)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.UpdateFlagsBasedOnMaterial()
    typedef void (__cdecl* CScnLghtPrbVlmbj_UpdateFlagsBasedOnMaterial_t)(void*);
    constexpr unsigned int CScnLghtPrbVlmbj_UpdateFlagsBasedOnMaterial_RVA = 0x001CCF30;

    // engine2.dll+0x00272330  (size 0x11D)
    // managed: void (IntPtr, int, IntPtr)
    // called from: NativeEngine.CSceneLightProbeVolumeObject.SetMaterialOverrideByIndex(index, material)
    typedef void (__cdecl* CScnLghtPrbVlmbj_SetMaterialOverrideByIndex_t)(void*, int, void*);
    constexpr unsigned int CScnLghtPrbVlmbj_SetMaterialOverrideByIndex_RVA = 0x00272330;

    // engine2.dll+0x001D7EE0  (size 0x0)
    // managed: Vector3 (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightProbeVolumeObject.get_m_vBoxMins()
    typedef Vector3 (__cdecl* Get__CScnLghtPrbVlmbj_m_vBoxMins_t)(void*);
    constexpr unsigned int Get__CScnLghtPrbVlmbj_m_vBoxMins_RVA = 0x001D7EE0;

    // engine2.dll+0x001D7F00  (size 0x0)
    // managed: void (IntPtr, Vector3*)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightProbeVolumeObject.set_m_vBoxMins(value)
    typedef void (__cdecl* Set__CScnLghtPrbVlmbj_m_vBoxMins_t)(void*, void*);
    constexpr unsigned int Set__CScnLghtPrbVlmbj_m_vBoxMins_RVA = 0x001D7F00;

    // engine2.dll+0x001D7F20  (size 0x0)
    // managed: Vector3 (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightProbeVolumeObject.get_m_vBoxMaxs()
    typedef Vector3 (__cdecl* Get__CScnLghtPrbVlmbj_m_vBoxMaxs_t)(void*);
    constexpr unsigned int Get__CScnLghtPrbVlmbj_m_vBoxMaxs_RVA = 0x001D7F20;

    // engine2.dll+0x001D7F40  (size 0x0)
    // managed: void (IntPtr, Vector3*)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightProbeVolumeObject.set_m_vBoxMaxs(value)
    typedef void (__cdecl* Set__CScnLghtPrbVlmbj_m_vBoxMaxs_t)(void*, void*);
    constexpr unsigned int Set__CScnLghtPrbVlmbj_m_vBoxMaxs_RVA = 0x001D7F40;

    // engine2.dll+0x001D7F60  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightProbeVolumeObject.get_m_nHandshake()
    typedef int (__cdecl* Get__CScnLghtPrbVlmbj_m_nHandshake_t)(void*);
    constexpr unsigned int Get__CScnLghtPrbVlmbj_m_nHandshake_RVA = 0x001D7F60;

    // engine2.dll+0x001D7F70  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightProbeVolumeObject.set_m_nHandshake(value)
    typedef void (__cdecl* Set__CScnLghtPrbVlmbj_m_nHandshake_t)(void*, int);
    constexpr unsigned int Set__CScnLghtPrbVlmbj_m_nHandshake_RVA = 0x001D7F70;

    // engine2.dll+0x001D7F80  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightProbeVolumeObject.get_m_nRenderPriority()
    typedef int (__cdecl* Get__CScnLghtPrbVlmbj_m_nRenderPriority_t)(void*);
    constexpr unsigned int Get__CScnLghtPrbVlmbj_m_nRenderPriority_RVA = 0x001D7F80;

    // engine2.dll+0x001D7F90  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightProbeVolumeObject.set_m_nRenderPriority(value)
    typedef void (__cdecl* Set__CScnLghtPrbVlmbj_m_nRenderPriority_t)(void*, int);
    constexpr unsigned int Set__CScnLghtPrbVlmbj_m_nRenderPriority_RVA = 0x001D7F90;

    // engine2.dll+0x001D7FA0  (size 0x6C)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightProbeVolumeObject.get_m_hLightProbeTexture()
    typedef void* (__cdecl* Get__CScnLghtPrbVlmbj_m_hLightProbeTexture_t)(void*);
    constexpr unsigned int Get__CScnLghtPrbVlmbj_m_hLightProbeTexture_RVA = 0x001D7FA0;

    // engine2.dll+0x001D8010  (size 0xAC)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightProbeVolumeObject.set_m_hLightProbeTexture(value)
    typedef void (__cdecl* Set__CScnLghtPrbVlmbj_m_hLightProbeTexture_t)(void*, void*);
    constexpr unsigned int Set__CScnLghtPrbVlmbj_m_hLightProbeTexture_RVA = 0x001D8010;

    // engine2.dll+0x001D80C0  (size 0x6C)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightProbeVolumeObject.get_m_hLightProbeDirectLightIndicesTexture()
    typedef void* (__cdecl* Get__CScnLghtPrbVlmbj_m_hLightProbeDirectLightIndicesTexture_t)(void*);
    constexpr unsigned int Get__CScnLghtPrbVlmbj_m_hLightProbeDirectLightIndicesTexture_RVA = 0x001D80C0;

    // engine2.dll+0x001D8130  (size 0xAC)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightProbeVolumeObject.set_m_hLightProbeDirectLightIndicesTexture(value)
    typedef void (__cdecl* Set__CScnLghtPrbVlmbj_m_hLightProbeDirectLightIndicesTexture_t)(void*, void*);
    constexpr unsigned int Set__CScnLghtPrbVlmbj_m_hLightProbeDirectLightIndicesTexture_RVA = 0x001D8130;

    // engine2.dll+0x001CD550  (size 0x6C)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightProbeVolumeObject.get_m_hLightProbeDirectLightScalarsTexture()
    typedef void* (__cdecl* Get__CScnLghtPrbVlmbj_m_hLightProbeDirectLightScalarsTexture_t)(void*);
    constexpr unsigned int Get__CScnLghtPrbVlmbj_m_hLightProbeDirectLightScalarsTexture_RVA = 0x001CD550;

    // engine2.dll+0x001CD5C0  (size 0xAC)
    // managed: void (IntPtr, IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneLightProbeVolumeObject.set_m_hLightProbeDirectLightScalarsTexture(value)
    typedef void (__cdecl* Set__CScnLghtPrbVlmbj_m_hLightProbeDirectLightScalarsTexture_t)(void*, void*);
    constexpr unsigned int Set__CScnLghtPrbVlmbj_m_hLightProbeDirectLightScalarsTexture_RVA = 0x001CD5C0;

    // engine2.dll+0x001CBB20  (size 0x48)
    // managed: void (IntPtr, long, long)
    // called from: NativeEngine.CSceneObject.ChangeFlags(nNewFlags, nNewFlagsMask)
    typedef void (__cdecl* CSceneObject_ChangeFlags_t)(void*, __int64, __int64);
    constexpr unsigned int CSceneObject_ChangeFlags_RVA = 0x001CBB20;

    // engine2.dll+0x001CBB70  (size 0x3F)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.CSceneObject.SetFlags(nFlagsToOR)
    typedef void (__cdecl* CSceneObject_SetFlags_t)(void*, __int64);
    constexpr unsigned int CSceneObject_SetFlags_RVA = 0x001CBB70;

    // engine2.dll+0x001CBBB0  (size 0x1E)
    // managed: int (IntPtr, long)
    // called from: NativeEngine.CSceneObject.HasFlags(nFlags)
    typedef int (__cdecl* CSceneObject_HasFlags_t)(void*, __int64);
    constexpr unsigned int CSceneObject_HasFlags_RVA = 0x001CBBB0;

    // engine2.dll+0x001CBBD0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.CSceneObject.GetFlags()
    typedef __int64 (__cdecl* CSceneObject_GetFlags_t)(void*);
    constexpr unsigned int CSceneObject_GetFlags_RVA = 0x001CBBD0;

    // engine2.dll+0x001CBBF0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.CSceneObject.GetOriginalFlags()
    typedef __int64 (__cdecl* CSceneObject_GetOriginalFlags_t)(void*);
    constexpr unsigned int CSceneObject_GetOriginalFlags_RVA = 0x001CBBF0;

    // engine2.dll+0x001CBC10  (size 0x42)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.CSceneObject.ClearFlags(nFlagsToClear)
    typedef void (__cdecl* CSceneObject_ClearFlags_t)(void*, __int64);
    constexpr unsigned int CSceneObject_ClearFlags_RVA = 0x001CBC10;

    // engine2.dll+0x001CBC60  (size 0x18)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneObject.SetCullDistance(dist)
    typedef void (__cdecl* CSceneObject_SetCullDistance_t)(void*, float);
    constexpr unsigned int CSceneObject_SetCullDistance_RVA = 0x001CBC60;

    // engine2.dll+0x001CBC80  (size 0x2A)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneObject.EnableLightingCache()
    typedef void (__cdecl* CSceneObject_EnableLightingCache_t)(void*);
    constexpr unsigned int CSceneObject_EnableLightingCache_RVA = 0x001CBC80;

    // engine2.dll+0x001CBCB0  (size 0x75)
    // managed: void (IntPtr, Vector3*, int)
    // called from: NativeEngine.CSceneObject.SetLightingOrigin(vPos, worldspace)
    typedef void (__cdecl* CSceneObject_SetLightingOrigin_t)(void*, void*, int);
    constexpr unsigned int CSceneObject_SetLightingOrigin_RVA = 0x001CBCB0;

    // engine2.dll+0x001CBD30  (size 0x17F)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.CSceneObject.GetLightingOrigin()
    typedef Vector3 (__cdecl* CSceneObject_GetLightingOrigin_t)(void*);
    constexpr unsigned int CSceneObject_GetLightingOrigin_RVA = 0x001CBD30;

    // engine2.dll+0x001CBEB0  (size 0x32)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneObject.HasLightingOrigin()
    typedef int (__cdecl* CSceneObject_HasLightingOrigin_t)(void*);
    constexpr unsigned int CSceneObject_HasLightingOrigin_RVA = 0x001CBEB0;

    // engine2.dll+0x001CBEF0  (size 0x56)
    // managed: void (IntPtr, Vector4*)
    // called from: NativeEngine.CSceneObject.SetTintRGBA(color)
    typedef void (__cdecl* CSceneObject_SetTintRGBA_t)(void*, void*);
    constexpr unsigned int CSceneObject_SetTintRGBA_RVA = 0x001CBEF0;

    // engine2.dll+0x001CBF50  (size 0x5E)
    // managed: Vector4 (IntPtr)
    // called from: NativeEngine.CSceneObject.GetTintRGBA()
    typedef Vector4 (__cdecl* CSceneObject_GetTintRGBA_t)(void*);
    constexpr unsigned int CSceneObject_GetTintRGBA_RVA = 0x001CBF50;

    // engine2.dll+0x001CBFB0  (size 0x26)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneObject.SetAlphaFade(nAlpha)
    typedef void (__cdecl* CSceneObject_SetAlphaFade_t)(void*, float);
    constexpr unsigned int CSceneObject_SetAlphaFade_RVA = 0x001CBFB0;

    // engine2.dll+0x001CBFE0  (size 0x14)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneObject.GetAlphaFade()
    typedef float (__cdecl* CSceneObject_GetAlphaFade_t)(void*);
    constexpr unsigned int CSceneObject_GetAlphaFade_RVA = 0x001CBFE0;

    // engine2.dll+0x001CC000  (size 0x5F)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneObject.SetMaterialOverrideForMeshInstances(mat)
    typedef void (__cdecl* CSceneObject_SetMaterialOverrideForMeshInstances_t)(void*, void*);
    constexpr unsigned int CSceneObject_SetMaterialOverrideForMeshInstances_RVA = 0x001CC000;

    // engine2.dll+0x001CC060  (size 0x43)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneObject.ClearMaterialOverrideList()
    typedef void (__cdecl* CSceneObject_ClearMaterialOverrideList_t)(void*);
    constexpr unsigned int CSceneObject_ClearMaterialOverrideList_RVA = 0x001CC060;

    // engine2.dll+0x001CC0B0  (size 0x68)
    // managed: void (IntPtr, IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CSceneObject.SetMaterialOverride(hMaterial, nAttr, nAttrValueMatch)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CSceneObject_SetMaterialOverride_t)(void*, void*, Sandbox.StringToken, int);
    constexpr unsigned int CSceneObject_SetMaterialOverride_RVA = 0x001CC0B0;

    // engine2.dll+0x001CC120  (size 0x1D)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneObject.IsLoaded()
    typedef int (__cdecl* CSceneObject_IsLoaded_t)(void*);
    constexpr unsigned int CSceneObject_IsLoaded_RVA = 0x001CC120;

    // engine2.dll+0x001CC140  (size 0x1F)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneObject.IsRenderingEnabled()
    typedef int (__cdecl* CSceneObject_IsRenderingEnabled_t)(void*);
    constexpr unsigned int CSceneObject_IsRenderingEnabled_RVA = 0x001CC140;

    // engine2.dll+0x001CC160  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneObject.SetLoaded()
    typedef void (__cdecl* CSceneObject_SetLoaded_t)(void*);
    constexpr unsigned int CSceneObject_SetLoaded_RVA = 0x001CC160;

    // engine2.dll+0x001CC1B0  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneObject.ClearLoaded()
    typedef void (__cdecl* CSceneObject_ClearLoaded_t)(void*);
    constexpr unsigned int CSceneObject_ClearLoaded_RVA = 0x001CC1B0;

    // engine2.dll+0x001CC200  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneObject.DisableRendering()
    typedef void (__cdecl* CSceneObject_DisableRendering_t)(void*);
    constexpr unsigned int CSceneObject_DisableRendering_RVA = 0x001CC200;

    // engine2.dll+0x001CC250  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneObject.EnableRendering()
    typedef void (__cdecl* CSceneObject_EnableRendering_t)(void*);
    constexpr unsigned int CSceneObject_EnableRendering_RVA = 0x001CC250;

    // engine2.dll+0x001CC2A0  (size 0x60)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneObject.SetRenderingEnabled(bEnabled)
    typedef void (__cdecl* CSceneObject_SetRenderingEnabled_t)(void*, int);
    constexpr unsigned int CSceneObject_SetRenderingEnabled_RVA = 0x001CC2A0;

    // engine2.dll+0x001CC300  (size 0x88)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneObject.GetBoundingSphereRadius()
    typedef float (__cdecl* CSceneObject_GetBoundingSphereRadius_t)(void*);
    constexpr unsigned int CSceneObject_GetBoundingSphereRadius_RVA = 0x001CC300;

    // engine2.dll+0x001CC390  (size 0x2DF)
    // managed: void (IntPtr, Transform*)
    // called from: NativeEngine.CSceneObject.SetTransform(tx)
    typedef void (__cdecl* CSceneObject_SetTransform_t)(void*, void*);
    constexpr unsigned int CSceneObject_SetTransform_RVA = 0x001CC390;

    // engine2.dll+0x001CC670  (size 0x166)
    // managed: Transform (IntPtr)
    // called from: NativeEngine.CSceneObject.GetCTransform()
    typedef Transform (__cdecl* CSceneObject_GetCTransform_t)(void*);
    constexpr unsigned int CSceneObject_GetCTransform_RVA = 0x001CC670;

    // engine2.dll+0x001CC7E0  (size 0x2D)
    // managed: void (IntPtr, BBox*)
    // called from: NativeEngine.CSceneObject.SetBounds(box)
    typedef void (__cdecl* CSceneObject_SetBounds_t)(void*, void*);
    constexpr unsigned int CSceneObject_SetBounds_RVA = 0x001CC7E0;

    // engine2.dll+0x001CC810  (size 0x2F)
    // managed: BBox (IntPtr)
    // called from: NativeEngine.CSceneObject.GetBounds()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* CSceneObject_GetBounds_t)(void*);
    constexpr unsigned int CSceneObject_GetBounds_RVA = 0x001CC810;

    // engine2.dll+0x001CC840  (size 0x23)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneObject.SetBoundsInfinite()
    typedef void (__cdecl* CSceneObject_SetBoundsInfinite_t)(void*);
    constexpr unsigned int CSceneObject_SetBoundsInfinite_RVA = 0x001CC840;

    // engine2.dll+0x001CC870  (size 0x33)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneObject.GetParent()
    typedef int (__cdecl* CSceneObject_GetParent_t)(void*);
    constexpr unsigned int CSceneObject_GetParent_RVA = 0x001CC870;

    // engine2.dll+0x001CC8B0  (size 0x31)
    // managed: void (IntPtr, Sandbox.StringToken, IntPtr, uint)
    // called from: NativeEngine.CSceneObject.AddChildObject(nId, pChild, nChildUpdateFlags)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CSceneObject_AddChildObject_t)(void*, Sandbox.StringToken, void*, unsigned int);
    constexpr unsigned int CSceneObject_AddChildObject_RVA = 0x001CC8B0;

    // engine2.dll+0x001CC8F0  (size 0x29)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneObject.RemoveChild(obj)
    typedef void (__cdecl* CSceneObject_RemoveChild_t)(void*, void*);
    constexpr unsigned int CSceneObject_RemoveChild_RVA = 0x001CC8F0;

    // engine2.dll+0x001CC920  (size 0x33)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CSceneObject.GetAttributesPtrForModify()
    typedef void* (__cdecl* CSceneObject_GetAttributesPtrForModify_t)(void*);
    constexpr unsigned int CSceneObject_GetAttributesPtrForModify_RVA = 0x001CC920;

    // engine2.dll+0x001CC960  (size 0xBB)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CSceneObject.EnableMeshGroups(nMask)
    typedef void (__cdecl* CSceneObject_EnableMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CSceneObject_EnableMeshGroups_RVA = 0x001CC960;

    // engine2.dll+0x001CCA20  (size 0xBB)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CSceneObject.DisableMeshGroups(nMask)
    typedef void (__cdecl* CSceneObject_DisableMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CSceneObject_DisableMeshGroups_RVA = 0x001CCA20;

    // engine2.dll+0x001CCAE0  (size 0x78)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CSceneObject.ResetMeshGroups(nMask)
    typedef void (__cdecl* CSceneObject_ResetMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CSceneObject_ResetMeshGroups_RVA = 0x001CCAE0;

    // engine2.dll+0x001CCB60  (size 0x30)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CSceneObject.GetCurrentMeshGroupMask()
    typedef unsigned __int64 (__cdecl* CSceneObject_GetCurrentMeshGroupMask_t)(void*);
    constexpr unsigned int CSceneObject_GetCurrentMeshGroupMask_RVA = 0x001CCB60;

    // engine2.dll+0x001CCB90  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneObject.GetWorld()
    typedef int (__cdecl* CSceneObject_GetWorld_t)(void*);
    constexpr unsigned int CSceneObject_GetWorld_RVA = 0x001CCB90;

    // engine2.dll+0x001CCBC0  (size 0x5A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneObject.SetLOD(nLOD)
    typedef void (__cdecl* CSceneObject_SetLOD_t)(void*, int);
    constexpr unsigned int CSceneObject_SetLOD_RVA = 0x001CCBC0;

    // engine2.dll+0x001CCC20  (size 0x1F)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneObject.DisableLOD()
    typedef void (__cdecl* CSceneObject_DisableLOD_t)(void*);
    constexpr unsigned int CSceneObject_DisableLOD_RVA = 0x001CCC20;

    // engine2.dll+0x001CCC40  (size 0x31)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CSceneObject.GetCurrentLODGroupMask()
    typedef unsigned __int64 (__cdecl* CSceneObject_GetCurrentLODGroupMask_t)(void*);
    constexpr unsigned int CSceneObject_GetCurrentLODGroupMask_RVA = 0x001CCC40;

    // engine2.dll+0x001CCC80  (size 0x26)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneObject.GetCurrentLODLevel()
    typedef int (__cdecl* CSceneObject_GetCurrentLODLevel_t)(void*);
    constexpr unsigned int CSceneObject_GetCurrentLODLevel_RVA = 0x001CCC80;

    // engine2.dll+0x001CCCB0  (size 0x6E)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CSceneObject.GetModelHandle()
    typedef void* (__cdecl* CSceneObject_GetModelHandle_t)(void*);
    constexpr unsigned int CSceneObject_GetModelHandle_RVA = 0x001CCCB0;

    // engine2.dll+0x001CCD20  (size 0x22)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CSceneObject.SetMaterialGroup(token)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CSceneObject_SetMaterialGroup_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CSceneObject_SetMaterialGroup_RVA = 0x001CCD20;

    // engine2.dll+0x001C4260  (size 0x35)
    // managed: void (IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CSceneObject.SetBodyGroup(token, value)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CSceneObject_SetBodyGroup_t)(void*, Sandbox.StringToken, int);
    constexpr unsigned int CSceneObject_SetBodyGroup_RVA = 0x001C4260;

    // engine2.dll+0x001CCD70  (size 0x29)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneObject.SetBatchable(bIsBatchable)
    typedef void (__cdecl* CSceneObject_SetBatchable_t)(void*, int);
    constexpr unsigned int CSceneObject_SetBatchable_RVA = 0x001CCD70;

    // engine2.dll+0x001CCDA0  (size 0x19)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneObject.IsNotBatchable()
    typedef int (__cdecl* CSceneObject_IsNotBatchable_t)(void*);
    constexpr unsigned int CSceneObject_IsNotBatchable_RVA = 0x001CCDA0;

    // engine2.dll+0x001CCDC0  (size 0x2D)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneObject.SetUniqueBatchGroup(bUnique)
    typedef void (__cdecl* CSceneObject_SetUniqueBatchGroup_t)(void*, int);
    constexpr unsigned int CSceneObject_SetUniqueBatchGroup_RVA = 0x001CCDC0;

    // engine2.dll+0x001C40C0  (size 0x70)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CSceneObject.RemoveTag(tag)
    typedef void (__cdecl* CSceneObject_RemoveTag_t)(void*, unsigned int);
    constexpr unsigned int CSceneObject_RemoveTag_RVA = 0x001C40C0;

    // engine2.dll+0x001CCE10  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneObject.RemoveAllTags()
    typedef void (__cdecl* CSceneObject_RemoveAllTags_t)(void*);
    constexpr unsigned int CSceneObject_RemoveAllTags_RVA = 0x001CCE10;

    // engine2.dll+0x001CCE30  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneObject.GetTagCount()
    typedef int (__cdecl* CSceneObject_GetTagCount_t)(void*);
    constexpr unsigned int CSceneObject_GetTagCount_RVA = 0x001CCE30;

    // engine2.dll+0x001CCE50  (size 0x1C)
    // managed: uint (IntPtr, int)
    // called from: NativeEngine.CSceneObject.GetTagAt(i)
    typedef unsigned int (__cdecl* CSceneObject_GetTagAt_t)(void*, int);
    constexpr unsigned int CSceneObject_GetTagAt_RVA = 0x001CCE50;

    // engine2.dll+0x001C4130  (size 0x6C)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CSceneObject.AddTag(tag)
    typedef void (__cdecl* CSceneObject_AddTag_t)(void*, unsigned int);
    constexpr unsigned int CSceneObject_AddTag_RVA = 0x001C4130;

    // engine2.dll+0x001CCE90  (size 0x47)
    // managed: int (IntPtr, uint)
    // called from: NativeEngine.CSceneObject.HasTag(tag)
    typedef int (__cdecl* CSceneObject_HasTag_t)(void*, unsigned int);
    constexpr unsigned int CSceneObject_HasTag_RVA = 0x001CCE90;

    // engine2.dll+0x001CCEE0  (size 0x29)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CSceneObject.SetForceLayerID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CSceneObject_SetForceLayerID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CSceneObject_SetForceLayerID_RVA = 0x001CCEE0;

    // engine2.dll+0x001CCF10  (size 0x15)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CSceneObject.SetLayerMatchID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CSceneObject_SetLayerMatchID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CSceneObject_SetLayerMatchID_RVA = 0x001CCF10;

    // engine2.dll+0x001CCF30  (size 0x3C)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneObject.UpdateFlagsBasedOnMaterial()
    typedef void (__cdecl* CSceneObject_UpdateFlagsBasedOnMaterial_t)(void*);
    constexpr unsigned int CSceneObject_UpdateFlagsBasedOnMaterial_RVA = 0x001CCF30;

    // engine2.dll+0x00272330  (size 0x11D)
    // managed: void (IntPtr, int, IntPtr)
    // called from: NativeEngine.CSceneObject.SetMaterialOverrideByIndex(index, material)
    typedef void (__cdecl* CSceneObject_SetMaterialOverrideByIndex_t)(void*, int, void*);
    constexpr unsigned int CSceneObject_SetMaterialOverrideByIndex_RVA = 0x00272330;

    // engine2.dll+0x00D82CF0  (size 0x166)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneSkyBoxObject.op_Explicit(value)
    typedef void* (__cdecl* From_CSceneObject_To_CSceneSkyBoxObject_t)(void*);
    constexpr unsigned int From_CSceneObject_To_CSceneSkyBoxObject_RVA = 0x00D82CF0;

    // engine2.dll+0x001CBB10  (size 0x0)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CSceneSkyBoxObject.op_Implicit(value)
    typedef void* (__cdecl* To_CSceneObject_From_CSceneSkyBoxObject_t)(void*);
    constexpr unsigned int To_CSceneObject_From_CSceneSkyBoxObject_RVA = 0x001CBB10;

    // engine2.dll+0x001D8210  (size 0x2DE)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.CSceneSkyBoxObject.SetLighting_ConstantColorHemisphere(vSkyColor)
    typedef void (__cdecl* CScnSkyBxbjct_SetLighting_ConstantColorHemisphere_t)(void*, void*);
    constexpr unsigned int CScnSkyBxbjct_SetLighting_ConstantColorHemisphere_RVA = 0x001D8210;

    // engine2.dll+0x001C8AE0  (size 0x20)
    // managed: void (IntPtr, IntPtr, IntPtr, int)
    // called from: NativeEngine.CSceneSkyBoxObject.SetLighting_Samples(pSkyColors, pSkyDirections, nSkyColors)
    typedef void (__cdecl* CScnSkyBxbjct_SetLighting_Samples_t)(void*, void*, void*, int);
    constexpr unsigned int CScnSkyBxbjct_SetLighting_Samples_RVA = 0x001C8AE0;

    // engine2.dll+0x001D8510  (size 0x49)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetMaterial()
    typedef void* (__cdecl* CScnSkyBxbjct_GetMaterial_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetMaterial_RVA = 0x001D8510;

    // engine2.dll+0x001C8A30  (size 0xA3)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.SetMaterial(hMaterial)
    typedef void (__cdecl* CScnSkyBxbjct_SetMaterial_t)(void*, void*);
    constexpr unsigned int CScnSkyBxbjct_SetMaterial_RVA = 0x001C8A30;

    // engine2.dll+0x001D85A0  (size 0x29)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.CSceneSkyBoxObject.SetSkyTint(vTint)
    typedef void (__cdecl* CScnSkyBxbjct_SetSkyTint_t)(void*, void*);
    constexpr unsigned int CScnSkyBxbjct_SetSkyTint_RVA = 0x001D85A0;

    // engine2.dll+0x001D85D0  (size 0x27)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetSkyTint()
    typedef Vector3 (__cdecl* CScnSkyBxbjct_GetSkyTint_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetSkyTint_RVA = 0x001D85D0;

    // engine2.dll+0x001CE820  (size 0x15)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneSkyBoxObject.SetFogType(nType)
    typedef void (__cdecl* CScnSkyBxbjct_SetFogType_t)(void*, int);
    constexpr unsigned int CScnSkyBxbjct_SetFogType_RVA = 0x001CE820;

    // engine2.dll+0x001D8600  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetFogType()
    typedef int (__cdecl* CScnSkyBxbjct_GetFogType_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetFogType_RVA = 0x001D8600;

    // engine2.dll+0x001D8620  (size 0x35)
    // managed: void (IntPtr, float, float, float, float)
    // called from: NativeEngine.CSceneSkyBoxObject.SetAngularFogParams(flFogMinStart, flFogMinEnd, flFogMaxStart, flFogMaxEnd)
    typedef void (__cdecl* CScnSkyBxbjct_SetAngularFogParams_t)(void*, float, float, float, float);
    constexpr unsigned int CScnSkyBxbjct_SetAngularFogParams_RVA = 0x001D8620;

    // engine2.dll+0x001D8660  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetFogMinStart()
    typedef float (__cdecl* CScnSkyBxbjct_GetFogMinStart_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetFogMinStart_RVA = 0x001D8660;

    // engine2.dll+0x001D8680  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetFogMinEnd()
    typedef float (__cdecl* CScnSkyBxbjct_GetFogMinEnd_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetFogMinEnd_RVA = 0x001D8680;

    // engine2.dll+0x001D86A0  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetFogMaxStart()
    typedef float (__cdecl* CScnSkyBxbjct_GetFogMaxStart_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetFogMaxStart_RVA = 0x001D86A0;

    // engine2.dll+0x001D86C0  (size 0x17)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetFogMaxEnd()
    typedef float (__cdecl* CScnSkyBxbjct_GetFogMaxEnd_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetFogMaxEnd_RVA = 0x001D86C0;

    // engine2.dll+0x001CBB20  (size 0x48)
    // managed: void (IntPtr, long, long)
    // called from: NativeEngine.CSceneSkyBoxObject.ChangeFlags(nNewFlags, nNewFlagsMask)
    typedef void (__cdecl* CScnSkyBxbjct_ChangeFlags_t)(void*, __int64, __int64);
    constexpr unsigned int CScnSkyBxbjct_ChangeFlags_RVA = 0x001CBB20;

    // engine2.dll+0x001CBB70  (size 0x3F)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.CSceneSkyBoxObject.SetFlags(nFlagsToOR)
    typedef void (__cdecl* CScnSkyBxbjct_SetFlags_t)(void*, __int64);
    constexpr unsigned int CScnSkyBxbjct_SetFlags_RVA = 0x001CBB70;

    // engine2.dll+0x001CBBB0  (size 0x1E)
    // managed: int (IntPtr, long)
    // called from: NativeEngine.CSceneSkyBoxObject.HasFlags(nFlags)
    typedef int (__cdecl* CScnSkyBxbjct_HasFlags_t)(void*, __int64);
    constexpr unsigned int CScnSkyBxbjct_HasFlags_RVA = 0x001CBBB0;

    // engine2.dll+0x001CBBD0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetFlags()
    typedef __int64 (__cdecl* CScnSkyBxbjct_GetFlags_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetFlags_RVA = 0x001CBBD0;

    // engine2.dll+0x001CBBF0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetOriginalFlags()
    typedef __int64 (__cdecl* CScnSkyBxbjct_GetOriginalFlags_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetOriginalFlags_RVA = 0x001CBBF0;

    // engine2.dll+0x001CBC10  (size 0x42)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.CSceneSkyBoxObject.ClearFlags(nFlagsToClear)
    typedef void (__cdecl* CScnSkyBxbjct_ClearFlags_t)(void*, __int64);
    constexpr unsigned int CScnSkyBxbjct_ClearFlags_RVA = 0x001CBC10;

    // engine2.dll+0x001CBC60  (size 0x18)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneSkyBoxObject.SetCullDistance(dist)
    typedef void (__cdecl* CScnSkyBxbjct_SetCullDistance_t)(void*, float);
    constexpr unsigned int CScnSkyBxbjct_SetCullDistance_RVA = 0x001CBC60;

    // engine2.dll+0x001CBC80  (size 0x2A)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.EnableLightingCache()
    typedef void (__cdecl* CScnSkyBxbjct_EnableLightingCache_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_EnableLightingCache_RVA = 0x001CBC80;

    // engine2.dll+0x001CBCB0  (size 0x75)
    // managed: void (IntPtr, Vector3*, int)
    // called from: NativeEngine.CSceneSkyBoxObject.SetLightingOrigin(vPos, worldspace)
    typedef void (__cdecl* CScnSkyBxbjct_SetLightingOrigin_t)(void*, void*, int);
    constexpr unsigned int CScnSkyBxbjct_SetLightingOrigin_RVA = 0x001CBCB0;

    // engine2.dll+0x001CBD30  (size 0x17F)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetLightingOrigin()
    typedef Vector3 (__cdecl* CScnSkyBxbjct_GetLightingOrigin_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetLightingOrigin_RVA = 0x001CBD30;

    // engine2.dll+0x001CBEB0  (size 0x32)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.HasLightingOrigin()
    typedef int (__cdecl* CScnSkyBxbjct_HasLightingOrigin_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_HasLightingOrigin_RVA = 0x001CBEB0;

    // engine2.dll+0x001CBEF0  (size 0x56)
    // managed: void (IntPtr, Vector4*)
    // called from: NativeEngine.CSceneSkyBoxObject.SetTintRGBA(color)
    typedef void (__cdecl* CScnSkyBxbjct_SetTintRGBA_t)(void*, void*);
    constexpr unsigned int CScnSkyBxbjct_SetTintRGBA_RVA = 0x001CBEF0;

    // engine2.dll+0x001CBF50  (size 0x5E)
    // managed: Vector4 (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetTintRGBA()
    typedef Vector4 (__cdecl* CScnSkyBxbjct_GetTintRGBA_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetTintRGBA_RVA = 0x001CBF50;

    // engine2.dll+0x001CBFB0  (size 0x26)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.CSceneSkyBoxObject.SetAlphaFade(nAlpha)
    typedef void (__cdecl* CScnSkyBxbjct_SetAlphaFade_t)(void*, float);
    constexpr unsigned int CScnSkyBxbjct_SetAlphaFade_RVA = 0x001CBFB0;

    // engine2.dll+0x001CBFE0  (size 0x14)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetAlphaFade()
    typedef float (__cdecl* CScnSkyBxbjct_GetAlphaFade_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetAlphaFade_RVA = 0x001CBFE0;

    // engine2.dll+0x001CC000  (size 0x5F)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.SetMaterialOverrideForMeshInstances(mat)
    typedef void (__cdecl* CScnSkyBxbjct_SetMaterialOverrideForMeshInstances_t)(void*, void*);
    constexpr unsigned int CScnSkyBxbjct_SetMaterialOverrideForMeshInstances_RVA = 0x001CC000;

    // engine2.dll+0x001CC060  (size 0x43)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.ClearMaterialOverrideList()
    typedef void (__cdecl* CScnSkyBxbjct_ClearMaterialOverrideList_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_ClearMaterialOverrideList_RVA = 0x001CC060;

    // engine2.dll+0x001CC0B0  (size 0x68)
    // managed: void (IntPtr, IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CSceneSkyBoxObject.SetMaterialOverride(hMaterial, nAttr, nAttrValueMatch)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnSkyBxbjct_SetMaterialOverride_t)(void*, void*, Sandbox.StringToken, int);
    constexpr unsigned int CScnSkyBxbjct_SetMaterialOverride_RVA = 0x001CC0B0;

    // engine2.dll+0x001CC120  (size 0x1D)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.IsLoaded()
    typedef int (__cdecl* CScnSkyBxbjct_IsLoaded_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_IsLoaded_RVA = 0x001CC120;

    // engine2.dll+0x001CC140  (size 0x1F)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.IsRenderingEnabled()
    typedef int (__cdecl* CScnSkyBxbjct_IsRenderingEnabled_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_IsRenderingEnabled_RVA = 0x001CC140;

    // engine2.dll+0x001CC160  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.SetLoaded()
    typedef void (__cdecl* CScnSkyBxbjct_SetLoaded_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_SetLoaded_RVA = 0x001CC160;

    // engine2.dll+0x001CC1B0  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.ClearLoaded()
    typedef void (__cdecl* CScnSkyBxbjct_ClearLoaded_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_ClearLoaded_RVA = 0x001CC1B0;

    // engine2.dll+0x001CC200  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.DisableRendering()
    typedef void (__cdecl* CScnSkyBxbjct_DisableRendering_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_DisableRendering_RVA = 0x001CC200;

    // engine2.dll+0x001CC250  (size 0x49)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.EnableRendering()
    typedef void (__cdecl* CScnSkyBxbjct_EnableRendering_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_EnableRendering_RVA = 0x001CC250;

    // engine2.dll+0x001CC2A0  (size 0x60)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneSkyBoxObject.SetRenderingEnabled(bEnabled)
    typedef void (__cdecl* CScnSkyBxbjct_SetRenderingEnabled_t)(void*, int);
    constexpr unsigned int CScnSkyBxbjct_SetRenderingEnabled_RVA = 0x001CC2A0;

    // engine2.dll+0x001CC300  (size 0x88)
    // managed: float (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetBoundingSphereRadius()
    typedef float (__cdecl* CScnSkyBxbjct_GetBoundingSphereRadius_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetBoundingSphereRadius_RVA = 0x001CC300;

    // engine2.dll+0x001CC390  (size 0x2DF)
    // managed: void (IntPtr, Transform*)
    // called from: NativeEngine.CSceneSkyBoxObject.SetTransform(tx)
    typedef void (__cdecl* CScnSkyBxbjct_SetTransform_t)(void*, void*);
    constexpr unsigned int CScnSkyBxbjct_SetTransform_RVA = 0x001CC390;

    // engine2.dll+0x001CC670  (size 0x166)
    // managed: Transform (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetCTransform()
    typedef Transform (__cdecl* CScnSkyBxbjct_GetCTransform_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetCTransform_RVA = 0x001CC670;

    // engine2.dll+0x001CC7E0  (size 0x2D)
    // managed: void (IntPtr, BBox*)
    // called from: NativeEngine.CSceneSkyBoxObject.SetBounds(box)
    typedef void (__cdecl* CScnSkyBxbjct_SetBounds_t)(void*, void*);
    constexpr unsigned int CScnSkyBxbjct_SetBounds_RVA = 0x001CC7E0;

    // engine2.dll+0x001CC810  (size 0x2F)
    // managed: BBox (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetBounds()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* CScnSkyBxbjct_GetBounds_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetBounds_RVA = 0x001CC810;

    // engine2.dll+0x001CC840  (size 0x23)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.SetBoundsInfinite()
    typedef void (__cdecl* CScnSkyBxbjct_SetBoundsInfinite_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_SetBoundsInfinite_RVA = 0x001CC840;

    // engine2.dll+0x001CC870  (size 0x33)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetParent()
    typedef int (__cdecl* CScnSkyBxbjct_GetParent_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetParent_RVA = 0x001CC870;

    // engine2.dll+0x001CC8B0  (size 0x31)
    // managed: void (IntPtr, Sandbox.StringToken, IntPtr, uint)
    // called from: NativeEngine.CSceneSkyBoxObject.AddChildObject(nId, pChild, nChildUpdateFlags)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnSkyBxbjct_AddChildObject_t)(void*, Sandbox.StringToken, void*, unsigned int);
    constexpr unsigned int CScnSkyBxbjct_AddChildObject_RVA = 0x001CC8B0;

    // engine2.dll+0x001CC8F0  (size 0x29)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.RemoveChild(obj)
    typedef void (__cdecl* CScnSkyBxbjct_RemoveChild_t)(void*, void*);
    constexpr unsigned int CScnSkyBxbjct_RemoveChild_RVA = 0x001CC8F0;

    // engine2.dll+0x001CC920  (size 0x33)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetAttributesPtrForModify()
    typedef void* (__cdecl* CScnSkyBxbjct_GetAttributesPtrForModify_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetAttributesPtrForModify_RVA = 0x001CC920;

    // engine2.dll+0x001CC960  (size 0xBB)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CSceneSkyBoxObject.EnableMeshGroups(nMask)
    typedef void (__cdecl* CScnSkyBxbjct_EnableMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CScnSkyBxbjct_EnableMeshGroups_RVA = 0x001CC960;

    // engine2.dll+0x001CCA20  (size 0xBB)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CSceneSkyBoxObject.DisableMeshGroups(nMask)
    typedef void (__cdecl* CScnSkyBxbjct_DisableMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CScnSkyBxbjct_DisableMeshGroups_RVA = 0x001CCA20;

    // engine2.dll+0x001CCAE0  (size 0x78)
    // managed: void (IntPtr, ulong)
    // called from: NativeEngine.CSceneSkyBoxObject.ResetMeshGroups(nMask)
    typedef void (__cdecl* CScnSkyBxbjct_ResetMeshGroups_t)(void*, unsigned __int64);
    constexpr unsigned int CScnSkyBxbjct_ResetMeshGroups_RVA = 0x001CCAE0;

    // engine2.dll+0x001CCB60  (size 0x30)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetCurrentMeshGroupMask()
    typedef unsigned __int64 (__cdecl* CScnSkyBxbjct_GetCurrentMeshGroupMask_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetCurrentMeshGroupMask_RVA = 0x001CCB60;

    // engine2.dll+0x001CCB90  (size 0x2D)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetWorld()
    typedef int (__cdecl* CScnSkyBxbjct_GetWorld_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetWorld_RVA = 0x001CCB90;

    // engine2.dll+0x001CCBC0  (size 0x5A)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneSkyBoxObject.SetLOD(nLOD)
    typedef void (__cdecl* CScnSkyBxbjct_SetLOD_t)(void*, int);
    constexpr unsigned int CScnSkyBxbjct_SetLOD_RVA = 0x001CCBC0;

    // engine2.dll+0x001CCC20  (size 0x1F)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.DisableLOD()
    typedef void (__cdecl* CScnSkyBxbjct_DisableLOD_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_DisableLOD_RVA = 0x001CCC20;

    // engine2.dll+0x001CCC40  (size 0x31)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetCurrentLODGroupMask()
    typedef unsigned __int64 (__cdecl* CScnSkyBxbjct_GetCurrentLODGroupMask_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetCurrentLODGroupMask_RVA = 0x001CCC40;

    // engine2.dll+0x001CCC80  (size 0x26)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetCurrentLODLevel()
    typedef int (__cdecl* CScnSkyBxbjct_GetCurrentLODLevel_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetCurrentLODLevel_RVA = 0x001CCC80;

    // engine2.dll+0x001CCCB0  (size 0x6E)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetModelHandle()
    typedef void* (__cdecl* CScnSkyBxbjct_GetModelHandle_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetModelHandle_RVA = 0x001CCCB0;

    // engine2.dll+0x001CCD20  (size 0x22)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CSceneSkyBoxObject.SetMaterialGroup(token)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnSkyBxbjct_SetMaterialGroup_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CScnSkyBxbjct_SetMaterialGroup_RVA = 0x001CCD20;

    // engine2.dll+0x001C4260  (size 0x35)
    // managed: void (IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.CSceneSkyBoxObject.SetBodyGroup(token, value)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnSkyBxbjct_SetBodyGroup_t)(void*, Sandbox.StringToken, int);
    constexpr unsigned int CScnSkyBxbjct_SetBodyGroup_RVA = 0x001C4260;

    // engine2.dll+0x001CCD70  (size 0x29)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneSkyBoxObject.SetBatchable(bIsBatchable)
    typedef void (__cdecl* CScnSkyBxbjct_SetBatchable_t)(void*, int);
    constexpr unsigned int CScnSkyBxbjct_SetBatchable_RVA = 0x001CCD70;

    // engine2.dll+0x001CCDA0  (size 0x19)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.IsNotBatchable()
    typedef int (__cdecl* CScnSkyBxbjct_IsNotBatchable_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_IsNotBatchable_RVA = 0x001CCDA0;

    // engine2.dll+0x001CCDC0  (size 0x2D)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CSceneSkyBoxObject.SetUniqueBatchGroup(bUnique)
    typedef void (__cdecl* CScnSkyBxbjct_SetUniqueBatchGroup_t)(void*, int);
    constexpr unsigned int CScnSkyBxbjct_SetUniqueBatchGroup_RVA = 0x001CCDC0;

    // engine2.dll+0x001C40C0  (size 0x70)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CSceneSkyBoxObject.RemoveTag(tag)
    typedef void (__cdecl* CScnSkyBxbjct_RemoveTag_t)(void*, unsigned int);
    constexpr unsigned int CScnSkyBxbjct_RemoveTag_RVA = 0x001C40C0;

    // engine2.dll+0x001CCE10  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.RemoveAllTags()
    typedef void (__cdecl* CScnSkyBxbjct_RemoveAllTags_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_RemoveAllTags_RVA = 0x001CCE10;

    // engine2.dll+0x001CCE30  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.GetTagCount()
    typedef int (__cdecl* CScnSkyBxbjct_GetTagCount_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_GetTagCount_RVA = 0x001CCE30;

    // engine2.dll+0x001CCE50  (size 0x1C)
    // managed: uint (IntPtr, int)
    // called from: NativeEngine.CSceneSkyBoxObject.GetTagAt(i)
    typedef unsigned int (__cdecl* CScnSkyBxbjct_GetTagAt_t)(void*, int);
    constexpr unsigned int CScnSkyBxbjct_GetTagAt_RVA = 0x001CCE50;

    // engine2.dll+0x001C4130  (size 0x6C)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CSceneSkyBoxObject.AddTag(tag)
    typedef void (__cdecl* CScnSkyBxbjct_AddTag_t)(void*, unsigned int);
    constexpr unsigned int CScnSkyBxbjct_AddTag_RVA = 0x001C4130;

    // engine2.dll+0x001CCE90  (size 0x47)
    // managed: int (IntPtr, uint)
    // called from: NativeEngine.CSceneSkyBoxObject.HasTag(tag)
    typedef int (__cdecl* CScnSkyBxbjct_HasTag_t)(void*, unsigned int);
    constexpr unsigned int CScnSkyBxbjct_HasTag_RVA = 0x001CCE90;

    // engine2.dll+0x001CCEE0  (size 0x29)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CSceneSkyBoxObject.SetForceLayerID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnSkyBxbjct_SetForceLayerID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CScnSkyBxbjct_SetForceLayerID_RVA = 0x001CCEE0;

    // engine2.dll+0x001CCF10  (size 0x15)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.CSceneSkyBoxObject.SetLayerMatchID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* CScnSkyBxbjct_SetLayerMatchID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int CScnSkyBxbjct_SetLayerMatchID_RVA = 0x001CCF10;

    // engine2.dll+0x001CCF30  (size 0x3C)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.UpdateFlagsBasedOnMaterial()
    typedef void (__cdecl* CScnSkyBxbjct_UpdateFlagsBasedOnMaterial_t)(void*);
    constexpr unsigned int CScnSkyBxbjct_UpdateFlagsBasedOnMaterial_RVA = 0x001CCF30;

    // engine2.dll+0x00272330  (size 0x11D)
    // managed: void (IntPtr, int, IntPtr)
    // called from: NativeEngine.CSceneSkyBoxObject.SetMaterialOverrideByIndex(index, material)
    typedef void (__cdecl* CScnSkyBxbjct_SetMaterialOverrideByIndex_t)(void*, int, void*);
    constexpr unsigned int CScnSkyBxbjct_SetMaterialOverrideByIndex_RVA = 0x00272330;

    // engine2.dll+0x001D01B0  (size 0x7F)
    // managed: void (IntPtr)
    // called from: NativeEngine.ITexture.DestroyStrongHandle()
    typedef void (__cdecl* CTextureBase_DestroyStrongHandle_t)(void*);
    constexpr unsigned int CTextureBase_DestroyStrongHandle_RVA = 0x001D01B0;

    // engine2.dll+0x001D0230  (size 0x26)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.ITexture.IsStrongHandleValid()
    typedef int (__cdecl* CTextureBase_IsStrongHandleValid_t)(void*);
    constexpr unsigned int CTextureBase_IsStrongHandleValid_RVA = 0x001D0230;

    // engine2.dll+0x001D0260  (size 0x20)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.ITexture.IsError()
    typedef int (__cdecl* CTextureBase_IsError_t)(void*);
    constexpr unsigned int CTextureBase_IsError_RVA = 0x001D0260;

    // engine2.dll+0x001D0280  (size 0x2C)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.ITexture.IsStrongHandleLoaded()
    typedef int (__cdecl* CTextureBase_IsStrongHandleLoaded_t)(void*);
    constexpr unsigned int CTextureBase_IsStrongHandleLoaded_RVA = 0x001D0280;

    // engine2.dll+0x001D02B0  (size 0x80)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.ITexture.CopyStrongHandle()
    typedef void* (__cdecl* CTextureBase_CopyStrongHandle_t)(void*);
    constexpr unsigned int CTextureBase_CopyStrongHandle_RVA = 0x001D02B0;

    // engine2.dll+0x001D0330  (size 0x12)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.ITexture.GetBindingPtr()
    typedef void* (__cdecl* CTextureBase_GetBindingPtr_t)(void*);
    constexpr unsigned int CTextureBase_GetBindingPtr_RVA = 0x001D0330;

    // engine2.dll+0x001D8F80  (size 0x29)
    // managed: void (IntPtr)
    // called from: NativeEngine.CUtlVectorString.DeleteThis()
    typedef void (__cdecl* CtlVctrCtlStrng_DeleteThis_t)(void*);
    constexpr unsigned int CtlVctrCtlStrng_DeleteThis_RVA = 0x001D8F80;

    // engine2.dll+0x001D8FB0  (size 0x3D)
    // managed: IntPtr (int, int)
    // called from: NativeEngine.CUtlVectorString.Create(growsize, initialcapacity)
    typedef void* (__cdecl* CtlVctrCtlStrng_Create_t)(int, int);
    constexpr unsigned int CtlVctrCtlStrng_Create_RVA = 0x001D8FB0;

    // engine2.dll+0x001D29D0  (size 0x11)
    // managed: int (IntPtr)
    // called from: NativeEngine.CUtlVectorString.Count()
    typedef int (__cdecl* CtlVctrCtlStrng_Count_t)(void*);
    constexpr unsigned int CtlVctrCtlStrng_Count_RVA = 0x001D29D0;

    // engine2.dll+0x001BF3B0  (size 0x2D)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CUtlVectorString.SetCount(count)
    typedef void (__cdecl* CtlVctrCtlStrng_SetCount_t)(void*, int);
    constexpr unsigned int CtlVctrCtlStrng_SetCount_RVA = 0x001BF3B0;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.CUtlVectorString.Element(i)
    typedef void* (__cdecl* CtlVctrCtlStrng_Element_t)(void*, int);
    constexpr unsigned int CtlVctrCtlStrng_Element_RVA = 0x001C9700;

    // engine2.dll+0x001D9040  (size 0x29)
    // managed: void (IntPtr)
    // called from: NativeEngine.CUtlVectorFloat.DeleteThis()
    typedef void (__cdecl* CtlVctrflt_DeleteThis_t)(void*);
    constexpr unsigned int CtlVctrflt_DeleteThis_RVA = 0x001D9040;

    // engine2.dll+0x001D9070  (size 0x3D)
    // managed: IntPtr (int, int)
    // called from: NativeEngine.CUtlVectorFloat.Create(growsize, initialcapacity)
    typedef void* (__cdecl* CtlVctrflt_Create_t)(int, int);
    constexpr unsigned int CtlVctrflt_Create_RVA = 0x001D9070;

    // engine2.dll+0x001D29D0  (size 0x11)
    // managed: int (IntPtr)
    // called from: NativeEngine.CUtlVectorFloat.Count()
    typedef int (__cdecl* CtlVctrflt_Count_t)(void*);
    constexpr unsigned int CtlVctrflt_Count_RVA = 0x001D29D0;

    // engine2.dll+0x001D90B0  (size 0x3B)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CUtlVectorFloat.SetCount(count)
    typedef void (__cdecl* CtlVctrflt_SetCount_t)(void*, int);
    constexpr unsigned int CtlVctrflt_SetCount_RVA = 0x001D90B0;

    // engine2.dll+0x001D90F0  (size 0x1B)
    // managed: float (IntPtr, int)
    // called from: NativeEngine.CUtlVectorFloat.Element(i)
    typedef float (__cdecl* CtlVctrflt_Element_t)(void*, int);
    constexpr unsigned int CtlVctrflt_Element_RVA = 0x001D90F0;

    // engine2.dll+0x001D9040  (size 0x29)
    // managed: void (IntPtr)
    // called from: NativeEngine.CUtlVectorTexture.DeleteThis()
    typedef void (__cdecl* CtlVctrHRndrTxtr_DeleteThis_t)(void*);
    constexpr unsigned int CtlVctrHRndrTxtr_DeleteThis_RVA = 0x001D9040;

    // engine2.dll+0x001D8FB0  (size 0x3D)
    // managed: IntPtr (int, int)
    // called from: NativeEngine.CUtlVectorTexture.Create(growsize, initialcapacity)
    typedef void* (__cdecl* CtlVctrHRndrTxtr_Create_t)(int, int);
    constexpr unsigned int CtlVctrHRndrTxtr_Create_RVA = 0x001D8FB0;

    // engine2.dll+0x001D29D0  (size 0x11)
    // managed: int (IntPtr)
    // called from: NativeEngine.CUtlVectorTexture.Count()
    typedef int (__cdecl* CtlVctrHRndrTxtr_Count_t)(void*);
    constexpr unsigned int CtlVctrHRndrTxtr_Count_RVA = 0x001D29D0;

    // engine2.dll+0x001D9110  (size 0x42)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.CUtlVectorTexture.Element(i)
    typedef void* (__cdecl* CtlVctrHRndrTxtr_Element_t)(void*, int);
    constexpr unsigned int CtlVctrHRndrTxtr_Element_RVA = 0x001D9110;

    // engine2.dll+0x001D9040  (size 0x29)
    // managed: void (IntPtr)
    // called from: NativeEngine.CUtlVectorMeshTraceOutput.DeleteThis()
    typedef void (__cdecl* CtlVctrMshTrctpt_DeleteThis_t)(void*);
    constexpr unsigned int CtlVctrMshTrctpt_DeleteThis_RVA = 0x001D9040;

    // engine2.dll+0x001D9160  (size 0x3D)
    // managed: IntPtr (int, int)
    // called from: NativeEngine.CUtlVectorMeshTraceOutput.Create(growsize, initialcapacity)
    typedef void* (__cdecl* CtlVctrMshTrctpt_Create_t)(int, int);
    constexpr unsigned int CtlVctrMshTrctpt_Create_RVA = 0x001D9160;

    // engine2.dll+0x001D29D0  (size 0x11)
    // managed: int (IntPtr)
    // called from: NativeEngine.CUtlVectorMeshTraceOutput.Count()
    typedef int (__cdecl* CtlVctrMshTrctpt_Count_t)(void*);
    constexpr unsigned int CtlVctrMshTrctpt_Count_RVA = 0x001D29D0;

    // engine2.dll+0x001D91A0  (size 0xAD)
    // managed: MeshTraceOutput (IntPtr, int)
    // called from: NativeEngine.CUtlVectorMeshTraceOutput.Element(i)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef MeshTraceOutput (__cdecl* CtlVctrMshTrctpt_Element_t)(void*, int);
    constexpr unsigned int CtlVctrMshTrctpt_Element_RVA = 0x001D91A0;

    // engine2.dll+0x001D9040  (size 0x29)
    // managed: void (IntPtr)
    // called from: NativeEngine.CUtlVectorTraceResult.DeleteThis()
    typedef void (__cdecl* CtlVctrPhyscsTrc_Result_DeleteThis_t)(void*);
    constexpr unsigned int CtlVctrPhyscsTrc_Result_DeleteThis_RVA = 0x001D9040;

    // engine2.dll+0x001D9250  (size 0x3D)
    // managed: IntPtr (int, int)
    // called from: NativeEngine.CUtlVectorTraceResult.Create(growsize, initialcapacity)
    typedef void* (__cdecl* CtlVctrPhyscsTrc_Result_Create_t)(int, int);
    constexpr unsigned int CtlVctrPhyscsTrc_Result_Create_RVA = 0x001D9250;

    // engine2.dll+0x001D29D0  (size 0x11)
    // managed: int (IntPtr)
    // called from: NativeEngine.CUtlVectorTraceResult.Count()
    typedef int (__cdecl* CtlVctrPhyscsTrc_Result_Count_t)(void*);
    constexpr unsigned int CtlVctrPhyscsTrc_Result_Count_RVA = 0x001D29D0;

    // engine2.dll+0x001D9290  (size 0x61)
    // managed: Result (IntPtr, int)
    // called from: NativeEngine.CUtlVectorTraceResult.Element(i)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Result (__cdecl* CtlVctrPhyscsTrc_Result_Element_t)(void*, int);
    constexpr unsigned int CtlVctrPhyscsTrc_Result_Element_RVA = 0x001D9290;

    // engine2.dll+0x001D2A30  (size 0x15)
    // managed: void (IntPtr)
    // called from: NativeEngine.CUtlVectorTraceResult.RemoveAll()
    typedef void (__cdecl* CtlVctrPhyscsTrc_Result_RemoveAll_t)(void*);
    constexpr unsigned int CtlVctrPhyscsTrc_Result_RemoveAll_RVA = 0x001D2A30;

    // engine2.dll+0x001D9040  (size 0x29)
    // managed: void (IntPtr)
    // called from: NativeEngine.CUtlVectorUInt32.DeleteThis()
    typedef void (__cdecl* CtlVctrnt32_DeleteThis_t)(void*);
    constexpr unsigned int CtlVctrnt32_DeleteThis_RVA = 0x001D9040;

    // engine2.dll+0x001D9070  (size 0x3D)
    // managed: IntPtr (int, int)
    // called from: NativeEngine.CUtlVectorUInt32.Create(growsize, initialcapacity)
    typedef void* (__cdecl* CtlVctrnt32_Create_t)(int, int);
    constexpr unsigned int CtlVctrnt32_Create_RVA = 0x001D9070;

    // engine2.dll+0x001D29D0  (size 0x11)
    // managed: int (IntPtr)
    // called from: NativeEngine.CUtlVectorUInt32.Count()
    typedef int (__cdecl* CtlVctrnt32_Count_t)(void*);
    constexpr unsigned int CtlVctrnt32_Count_RVA = 0x001D29D0;

    // engine2.dll+0x001D90B0  (size 0x3B)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CUtlVectorUInt32.SetCount(count)
    typedef void (__cdecl* CtlVctrnt32_SetCount_t)(void*, int);
    constexpr unsigned int CtlVctrnt32_SetCount_RVA = 0x001D90B0;

    // engine2.dll+0x001D9300  (size 0x19)
    // managed: uint (IntPtr, int)
    // called from: NativeEngine.CUtlVectorUInt32.Element(i)
    typedef unsigned int (__cdecl* CtlVctrnt32_Element_t)(void*, int);
    constexpr unsigned int CtlVctrnt32_Element_RVA = 0x001D9300;

    // engine2.dll+0x001D9040  (size 0x29)
    // managed: void (IntPtr)
    // called from: NativeEngine.CUtlVectorVector.DeleteThis()
    typedef void (__cdecl* CtlVctrVctr_DeleteThis_t)(void*);
    constexpr unsigned int CtlVctrVctr_DeleteThis_RVA = 0x001D9040;

    // engine2.dll+0x001D9320  (size 0x3D)
    // managed: IntPtr (int, int)
    // called from: NativeEngine.CUtlVectorVector.Create(growsize, initialcapacity)
    typedef void* (__cdecl* CtlVctrVctr_Create_t)(int, int);
    constexpr unsigned int CtlVctrVctr_Create_RVA = 0x001D9320;

    // engine2.dll+0x001D29D0  (size 0x11)
    // managed: int (IntPtr)
    // called from: NativeEngine.CUtlVectorVector.Count()
    typedef int (__cdecl* CtlVctrVctr_Count_t)(void*);
    constexpr unsigned int CtlVctrVctr_Count_RVA = 0x001D29D0;

    // engine2.dll+0x001D9360  (size 0x3B)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CUtlVectorVector.SetCount(count)
    typedef void (__cdecl* CtlVctrVctr_SetCount_t)(void*, int);
    constexpr unsigned int CtlVctrVctr_SetCount_RVA = 0x001D9360;

    // engine2.dll+0x001D93A0  (size 0x2F)
    // managed: Vector3 (IntPtr, int)
    // called from: NativeEngine.CUtlVectorVector.Element(i)
    typedef Vector3 (__cdecl* CtlVctrVctr_Element_t)(void*, int);
    constexpr unsigned int CtlVctrVctr_Element_RVA = 0x001D93A0;

    // engine2.dll+0x001D01B0  (size 0x7F)
    // managed: void (IntPtr)
    // called from: NativeEngine.CVfx.DestroyStrongHandle()
    typedef void (__cdecl* CVfx_DestroyStrongHandle_t)(void*);
    constexpr unsigned int CVfx_DestroyStrongHandle_RVA = 0x001D01B0;

    // engine2.dll+0x001D0230  (size 0x26)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CVfx.IsStrongHandleValid()
    typedef int (__cdecl* CVfx_IsStrongHandleValid_t)(void*);
    constexpr unsigned int CVfx_IsStrongHandleValid_RVA = 0x001D0230;

    // engine2.dll+0x001D0260  (size 0x20)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CVfx.IsError()
    typedef int (__cdecl* CVfx_IsError_t)(void*);
    constexpr unsigned int CVfx_IsError_RVA = 0x001D0260;

    // engine2.dll+0x001D0280  (size 0x2C)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CVfx.IsStrongHandleLoaded()
    typedef int (__cdecl* CVfx_IsStrongHandleLoaded_t)(void*);
    constexpr unsigned int CVfx_IsStrongHandleLoaded_RVA = 0x001D0280;

    // engine2.dll+0x001D02B0  (size 0x80)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CVfx.CopyStrongHandle()
    typedef void* (__cdecl* CVfx_CopyStrongHandle_t)(void*);
    constexpr unsigned int CVfx_CopyStrongHandle_RVA = 0x001D02B0;

    // engine2.dll+0x001D0330  (size 0x12)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CVfx.GetBindingPtr()
    typedef void* (__cdecl* CVfx_GetBindingPtr_t)(void*);
    constexpr unsigned int CVfx_GetBindingPtr_RVA = 0x001D0330;

    // engine2.dll+0x001D93D0  (size 0xEF)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CVfx.Create(debugName)
    typedef void* (__cdecl* CVfx_Create_t)(void*);
    constexpr unsigned int CVfx_Create_RVA = 0x001D93D0;

    // engine2.dll+0x001D94C0  (size 0x62)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CVfx.GetFilename()
    typedef void* (__cdecl* CVfx_GetFilename_t)(void*);
    constexpr unsigned int CVfx_GetFilename_RVA = 0x001D94C0;

    // engine2.dll+0x001D9530  (size 0x3C)
    // managed: int (IntPtr, IntPtr, long, uint, int)
    // called from: NativeEngine.CVfx.CreateFromResourceFile(pShaderFile, compileTarget, nCreateFlags, bFailSilently)
    typedef int (__cdecl* CVfx_CreateFromResourceFile_t)(void*, void*, __int64, unsigned int, int);
    constexpr unsigned int CVfx_CreateFromResourceFile_RVA = 0x001D9530;

    // engine2.dll+0x001D9570  (size 0x30)
    // managed: int (IntPtr, IntPtr, long, uint)
    // called from: NativeEngine.CVfx.CreateFromShaderFile(pShaderFile, compileTarget, nCreateFlags)
    typedef int (__cdecl* CVfx_CreateFromShaderFile_t)(void*, void*, __int64, unsigned int);
    constexpr unsigned int CVfx_CreateFromShaderFile_RVA = 0x001D9570;

    // engine2.dll+0x001D95A0  (size 0x38)
    // managed: IntPtr (IntPtr, long)
    // called from: NativeEngine.CVfx.GetProgramData(pass)
    typedef void* (__cdecl* CVfx_GetProgramData_t)(void*, __int64);
    constexpr unsigned int CVfx_GetProgramData_RVA = 0x001D95A0;

    // engine2.dll+0x001D95E0  (size 0x55)
    // managed: IntPtr (IntPtr, long)
    // called from: NativeEngine.CVfx.GetIterator(program)
    typedef void* (__cdecl* CVfx_GetIterator_t)(void*, __int64);
    constexpr unsigned int CVfx_GetIterator_RVA = 0x001D95E0;

    // engine2.dll+0x001D9640  (size 0x2D)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CVfx.Serialize()
    typedef void* (__cdecl* CVfx_Serialize_t)(void*);
    constexpr unsigned int CVfx_Serialize_RVA = 0x001D9640;

    // engine2.dll+0x001D9670  (size 0x3A)
    // managed: int (IntPtr, long)
    // called from: NativeEngine.CVfx.HasShaderProgram(programType)
    typedef int (__cdecl* CVfx_HasShaderProgram_t)(void*, __int64);
    constexpr unsigned int CVfx_HasShaderProgram_RVA = 0x001D9670;

    // engine2.dll+0x001D96B0  (size 0x30)
    // managed: int (IntPtr)
    // called from: NativeEngine.CVfx.InitializeWrite()
    typedef int (__cdecl* CVfx_InitializeWrite_t)(void*);
    constexpr unsigned int CVfx_InitializeWrite_RVA = 0x001D96B0;

    // engine2.dll+0x001D96E0  (size 0x30)
    // managed: int (IntPtr)
    // called from: NativeEngine.CVfx.FinalizeCompile()
    typedef int (__cdecl* CVfx_FinalizeCompile_t)(void*);
    constexpr unsigned int CVfx_FinalizeCompile_RVA = 0x001D96E0;

    // engine2.dll+0x001D9710  (size 0x30)
    // managed: int (IntPtr, long, IntPtr, IntPtr)
    // called from: NativeEngine.CVfx.WriteProgramToBuffer(programType, byteCodeManager, outBuffer)
    typedef int (__cdecl* CVfx_WriteProgramToBuffer_t)(void*, __int64, void*, void*);
    constexpr unsigned int CVfx_WriteProgramToBuffer_RVA = 0x001D9710;

    // engine2.dll+0x001D9740  (size 0x3A)
    // managed: int (IntPtr, long, ulong, ulong, IntPtr)
    // called from: NativeEngine.CVfx.WriteCombo(programType, staticId, dynamicId, shaderInfo)
    typedef int (__cdecl* CVfx_WriteCombo_t)(void*, __int64, unsigned __int64, unsigned __int64, void*);
    constexpr unsigned int CVfx_WriteCombo_RVA = 0x001D9740;

    // engine2.dll+0x001D9780  (size 0x35)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CVfx.GetPropertiesJson()
    typedef void* (__cdecl* CVfx_GetPropertiesJson_t)(void*);
    constexpr unsigned int CVfx_GetPropertiesJson_RVA = 0x001D9780;

    // engine2.dll+0x001DACA0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CVfxProgramData.get_m_bLoadedFromVcsFile()
    typedef int (__cdecl* Get__CVfxProgramData_m_bLoadedFromVcsFile_t)(void*);
    constexpr unsigned int Get__CVfxProgramData_m_bLoadedFromVcsFile_RVA = 0x001DACA0;

    // engine2.dll+0x001DACB0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CVfxProgramData.set_m_bLoadedFromVcsFile(value)
    typedef void (__cdecl* Set__CVfxProgramData_m_bLoadedFromVcsFile_t)(void*, int);
    constexpr unsigned int Set__CVfxProgramData_m_bLoadedFromVcsFile_RVA = 0x001DACB0;

    // engine2.dll+0x0023A400  (size 0x0)
    // managed: IntPtr (uint)
    // called from: NativeEngine.CVideoPlayer.Create(managedObject)
    typedef void* (__cdecl* CVideoPlayer_Create_t)(unsigned int);
    constexpr unsigned int CVideoPlayer_Create_RVA = 0x0023A400;

    // engine2.dll+0x001CAB00  (size 0x1F)
    // managed: void (IntPtr)
    // called from: NativeEngine.CVideoPlayer.Destroy()
    typedef void (__cdecl* CVideoPlayer_Destroy_t)(void*);
    constexpr unsigned int CVideoPlayer_Destroy_RVA = 0x001CAB00;

    // engine2.dll+0x001CAB40  (size 0x1E)
    // managed: int (IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.CVideoPlayer.Play(pUrl, pExt)
    typedef int (__cdecl* CVideoPlayer_Play_t)(void*, void*, void*);
    constexpr unsigned int CVideoPlayer_Play_RVA = 0x001CAB40;

    // engine2.dll+0x001CAB60  (size 0x16)
    // managed: void (IntPtr)
    // called from: NativeEngine.CVideoPlayer.Resume()
    typedef void (__cdecl* CVideoPlayer_Resume_t)(void*);
    constexpr unsigned int CVideoPlayer_Resume_RVA = 0x001CAB60;

    // engine2.dll+0x001DACF0  (size 0x16)
    // managed: void (IntPtr)
    // called from: NativeEngine.CVideoPlayer.Stop()
    typedef void (__cdecl* CVideoPlayer_Stop_t)(void*);
    constexpr unsigned int CVideoPlayer_Stop_RVA = 0x001DACF0;

    // engine2.dll+0x001CAB20  (size 0x16)
    // managed: void (IntPtr)
    // called from: NativeEngine.CVideoPlayer.Pause()
    typedef void (__cdecl* CVideoPlayer_Pause_t)(void*);
    constexpr unsigned int CVideoPlayer_Pause_RVA = 0x001CAB20;

    // engine2.dll+0x001CAB80  (size 0x16)
    // managed: void (IntPtr, double)
    // called from: NativeEngine.CVideoPlayer.Seek(time)
    typedef void (__cdecl* CVideoPlayer_Seek_t)(void*, double);
    constexpr unsigned int CVideoPlayer_Seek_RVA = 0x001CAB80;

    // engine2.dll+0x001CABC0  (size 0x1E)
    // managed: int (IntPtr)
    // called from: NativeEngine.CVideoPlayer.GetRepeat()
    typedef int (__cdecl* CVideoPlayer_GetRepeat_t)(void*);
    constexpr unsigned int CVideoPlayer_GetRepeat_RVA = 0x001CABC0;

    // engine2.dll+0x001DAD10  (size 0x1B)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CVideoPlayer.SetRepeat(bRepeat)
    typedef void (__cdecl* CVideoPlayer_SetRepeat_t)(void*, int);
    constexpr unsigned int CVideoPlayer_SetRepeat_RVA = 0x001DAD10;

    // engine2.dll+0x001DAD30  (size 0x16)
    // managed: float (IntPtr)
    // called from: NativeEngine.CVideoPlayer.GetDuration()
    typedef float (__cdecl* CVideoPlayer_GetDuration_t)(void*);
    constexpr unsigned int CVideoPlayer_GetDuration_RVA = 0x001DAD30;

    // engine2.dll+0x001CAC20  (size 0x16)
    // managed: float (IntPtr)
    // called from: NativeEngine.CVideoPlayer.GetPlaybackTime()
    typedef float (__cdecl* CVideoPlayer_GetPlaybackTime_t)(void*);
    constexpr unsigned int CVideoPlayer_GetPlaybackTime_RVA = 0x001CAC20;

    // engine2.dll+0x001DAD50  (size 0x1E)
    // managed: int (IntPtr)
    // called from: NativeEngine.CVideoPlayer.HasAudioStream()
    typedef int (__cdecl* CVideoPlayer_HasAudioStream_t)(void*);
    constexpr unsigned int CVideoPlayer_HasAudioStream_RVA = 0x001DAD50;

    // engine2.dll+0x001CABA0  (size 0x16)
    // managed: void (IntPtr)
    // called from: NativeEngine.CVideoPlayer.Update()
    typedef void (__cdecl* CVideoPlayer_Update_t)(void*);
    constexpr unsigned int CVideoPlayer_Update_RVA = 0x001CABA0;

    // engine2.dll+0x001DAD70  (size 0x1E)
    // managed: int (IntPtr)
    // called from: NativeEngine.CVideoPlayer.IsPaused()
    typedef int (__cdecl* CVideoPlayer_IsPaused_t)(void*);
    constexpr unsigned int CVideoPlayer_IsPaused_RVA = 0x001DAD70;

    // engine2.dll+0x001DAD90  (size 0x1E)
    // managed: int (IntPtr)
    // called from: NativeEngine.CVideoPlayer.IsMuted()
    typedef int (__cdecl* CVideoPlayer_IsMuted_t)(void*);
    constexpr unsigned int CVideoPlayer_IsMuted_RVA = 0x001DAD90;

    // engine2.dll+0x001DADB0  (size 0x1B)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CVideoPlayer.SetMuted(bMuted)
    typedef void (__cdecl* CVideoPlayer_SetMuted_t)(void*, int);
    constexpr unsigned int CVideoPlayer_SetMuted_RVA = 0x001DADB0;

    // engine2.dll+0x001DADD0  (size 0x19)
    // managed: int (IntPtr)
    // called from: NativeEngine.CVideoPlayer.GetWidth()
    typedef int (__cdecl* CVideoPlayer_GetWidth_t)(void*);
    constexpr unsigned int CVideoPlayer_GetWidth_RVA = 0x001DADD0;

    // engine2.dll+0x001DADF0  (size 0x19)
    // managed: int (IntPtr)
    // called from: NativeEngine.CVideoPlayer.GetHeight()
    typedef int (__cdecl* CVideoPlayer_GetHeight_t)(void*);
    constexpr unsigned int CVideoPlayer_GetHeight_RVA = 0x001DADF0;

    // engine2.dll+0x001CAF60  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.CVideoPlayer.SetVideoOnly()
    typedef void (__cdecl* CVideoPlayer_SetVideoOnly_t)(void*);
    constexpr unsigned int CVideoPlayer_SetVideoOnly_RVA = 0x001CAF60;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr, IntPtr)
    // called from: NativeEngine.CVideoPlayer.GetMetadata(key)
    typedef void* (__cdecl* CVideoPlayer_GetMetadata_t)(void*, void*);
    constexpr unsigned int CVideoPlayer_GetMetadata_RVA = 0x001C9700;

    // engine2.dll+0x001CAFA0  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CVideoPlayer.GetSpectrum(outSpectrum)
    typedef void (__cdecl* CVideoPlayer_GetSpectrum_t)(void*, void*);
    constexpr unsigned int CVideoPlayer_GetSpectrum_RVA = 0x001CAFA0;

    // engine2.dll+0x001CAFC0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.CVideoPlayer.GetAmplitude()
    typedef float (__cdecl* CVideoPlayer_GetAmplitude_t)(void*);
    constexpr unsigned int CVideoPlayer_GetAmplitude_RVA = 0x001CAFC0;

    // engine2.dll+0x001DAE40  (size 0x46)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CVideoPlayer.GetTexture()
    typedef void* (__cdecl* CVideoPlayer_GetTexture_t)(void*);
    constexpr unsigned int CVideoPlayer_GetTexture_RVA = 0x001DAE40;

    // engine2.dll+0x001DAE90  (size 0x2A)
    // managed: int (IntPtr)
    // called from: NativeEngine.CVideoPlayer.GetAudioStream()
    typedef int (__cdecl* CVideoPlayer_GetAudioStream_t)(void*);
    constexpr unsigned int CVideoPlayer_GetAudioStream_RVA = 0x001DAE90;

    // engine2.dll+0x001DAF00  (size 0x254)
    // managed: IntPtr ()
    // called from: NativeEngine.CVideoRecorder.Create()
    typedef void* (__cdecl* CVideoRecorder_Create_t)(void);
    constexpr unsigned int CVideoRecorder_Create_RVA = 0x001DAF00;

    // engine2.dll+0x001CAB00  (size 0x1F)
    // managed: void (IntPtr)
    // called from: NativeEngine.CVideoRecorder.Destroy()
    typedef void (__cdecl* CVideoRecorder_Destroy_t)(void*);
    constexpr unsigned int CVideoRecorder_Destroy_RVA = 0x001CAB00;

    // engine2.dll+0x001DACF0  (size 0x16)
    // managed: void (IntPtr)
    // called from: NativeEngine.CVideoRecorder.Stop()
    typedef void (__cdecl* CVideoRecorder_Stop_t)(void*);
    constexpr unsigned int CVideoRecorder_Stop_RVA = 0x001DACF0;

    // engine2.dll+0x001CAB60  (size 0x16)
    // managed: void (IntPtr, IntPtr, long)
    // called from: NativeEngine.CVideoRecorder.AddVideoFrame(rgbaData, captureTimeMicroS)
    typedef void (__cdecl* CVideoRecorder_AddVideoFrame_t)(void*, void*, __int64);
    constexpr unsigned int CVideoRecorder_AddVideoFrame_RVA = 0x001CAB60;

    // engine2.dll+0x001CABA0  (size 0x16)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CVideoRecorder.AddAudioSamples(none)
    typedef void (__cdecl* CVideoRecorder_AddAudioSamples_t)(void*, void*);
    constexpr unsigned int CVideoRecorder_AddAudioSamples_RVA = 0x001CABA0;

    // engine2.dll+0x001DB190  (size 0x8C)
    // managed: int (IntPtr, IntPtr, int, int, int, int, int, int, IntPtr, IntPtr, int, IntPtr, int)
    // called from: NativeEngine.CVideoRecorder.Initialize(filename, width, height, fps, bitRateMb, audioSampleRate, audioChannels, videoCodec, container, encodingPreset, audioCodec, transparency)
    typedef int (__cdecl* CVideoRecorder_Initialize_t)(void*, void*, int, int, int, int, int, int, void*, void*, int, void*, int);
    constexpr unsigned int CVideoRecorder_Initialize_RVA = 0x001DB190;

    // engine2.dll+0x001B7760  (size 0xB4)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.EngineGlue.JsonToKeyValues3(json)
    typedef void* (__cdecl* EngineGlue_JsonToKeyValues3_t)(void*);
    constexpr unsigned int EngineGlue_JsonToKeyValues3_RVA = 0x001B7760;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.EngineGlue.KeyValuesToJson(kv)
    typedef void* (__cdecl* EngineGlue_KeyValuesToJson_t)(void*);
    constexpr unsigned int EngineGlue_KeyValuesToJson_RVA = 0x001C9700;

    // engine2.dll+0x001DB3E0  (size 0xBE)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.EngineGlue.KeyValues3ToJson(kv)
    typedef void* (__cdecl* EngineGlue_KeyValues3ToJson_t)(void*);
    constexpr unsigned int EngineGlue_KeyValues3ToJson_RVA = 0x001DB3E0;

    // engine2.dll+0x001B7540  (size 0x6)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.EngineGlue.LoadKeyValues3(kvString)
    typedef void* (__cdecl* EngineGlue_LoadKeyValues3_t)(void*);
    constexpr unsigned int EngineGlue_LoadKeyValues3_RVA = 0x001B7540;

    // engine2.dll+0x001DB4C0  (size 0x5B)
    // managed: uint (IntPtr)
    // called from: NativeEngine.EngineGlue.GetStringToken(str)
    typedef unsigned int (__cdecl* EngineGlue_GetStringToken_t)(void*);
    constexpr unsigned int EngineGlue_GetStringToken_RVA = 0x001DB4C0;

    // engine2.dll+0x001DB520  (size 0x6E)
    // managed: IntPtr (uint)
    // called from: NativeEngine.EngineGlue.GetStringTokenValue(token)
    typedef void* (__cdecl* EngineGlue_GetStringTokenValue_t)(unsigned int);
    constexpr unsigned int EngineGlue_GetStringTokenValue_RVA = 0x001DB520;

    // engine2.dll+0x001DB590  (size 0x46)
    // managed: void (IntPtr, IntPtr, int)
    // called from: NativeEngine.EngineGlue.AddSearchPath(path, groupid, head)
    typedef void (__cdecl* EngineGlue_AddSearchPath_t)(void*, void*, int);
    constexpr unsigned int EngineGlue_AddSearchPath_RVA = 0x001DB590;

    // engine2.dll+0x001DB5E0  (size 0x2E)
    // managed: int (IntPtr, IntPtr)
    // called from: NativeEngine.EngineGlue.RemoveSearchPath(path, groupid)
    typedef int (__cdecl* EngineGlue_RemoveSearchPath_t)(void*, void*);
    constexpr unsigned int EngineGlue_RemoveSearchPath_RVA = 0x001DB5E0;

    // engine2.dll+0x001DB610  (size 0x16)
    // managed: ulong ()
    // called from: NativeEngine.EngineGlue.ApproximateProcessMemoryUsage()
    typedef unsigned __int64 (__cdecl* EngineGlue_ApproximateProcessMemoryUsage_t)(void);
    constexpr unsigned int EngineGlue_ApproximateProcessMemoryUsage_RVA = 0x001DB610;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.EngineGlue.ReadCompiledResourceFileJson(data)
    typedef void* (__cdecl* EngineGlue_ReadCompiledResourceFileJson_t)(void*);
    constexpr unsigned int EngineGlue_ReadCompiledResourceFileJson_RVA = 0x001C9700;

    // engine2.dll+0x001DB650  (size 0x61)
    // managed: IntPtr (IntPtr, IntPtr, ref int)
    // called from: NativeEngine.EngineGlue.ReadCompiledResourceFileBlock(blockName, pHeader, nSize)
    typedef void* (__cdecl* EngineGlue_ReadCompiledResourceFileBlock_t)(void*, void*, void*);
    constexpr unsigned int EngineGlue_ReadCompiledResourceFileBlock_RVA = 0x001DB650;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.EngineGlue.ReadCompiledResourceFileJsonFromFilesystem(filename)
    typedef void* (__cdecl* EngineGlue_ReadCompiledResourceFileJsonFromFilesystem_t)(void*);
    constexpr unsigned int EngineGlue_ReadCompiledResourceFileJsonFromFilesystem_RVA = 0x001C9700;

    // engine2.dll+0x001DB6E0  (size 0x65)
    // managed: void (int)
    // called from: NativeEngine.EngineGlue.SetEngineLoggingVerbose(verbose)
    typedef void (__cdecl* EngineGlue_SetEngineLoggingVerbose_t)(int);
    constexpr unsigned int EngineGlue_SetEngineLoggingVerbose_RVA = 0x001DB6E0;

    // engine2.dll+0x001DB750  (size 0x61)
    // managed: void ()
    // called from: NativeEngine.EngineGlue.RequestWebAuthTicket()
    typedef void (__cdecl* EngineGlue_RequestWebAuthTicket_t)(void);
    constexpr unsigned int EngineGlue_RequestWebAuthTicket_RVA = 0x001DB750;

    // engine2.dll+0x001DB7C0  (size 0x9F)
    // managed: void ()
    // called from: NativeEngine.EngineGlue.CancelWebAuthTicket()
    typedef void (__cdecl* EngineGlue_CancelWebAuthTicket_t)(void);
    constexpr unsigned int EngineGlue_CancelWebAuthTicket_RVA = 0x001DB7C0;

    // engine2.dll+0x001DB860  (size 0x7E)
    // managed: IntPtr ()
    // called from: NativeEngine.EngineGlue.GetWebAuthTicket()
    typedef void* (__cdecl* EngineGlue_GetWebAuthTicket_t)(void);
    constexpr unsigned int EngineGlue_GetWebAuthTicket_RVA = 0x001DB860;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr, IntPtr)
    // called from: NativeEngine.FullFileSystem.GetSymLink(pPath, pathID)
    typedef void* (__cdecl* g_pFllFlSystm_GetSymLink_t)(void*, void*);
    constexpr unsigned int g_pFllFlSystm_GetSymLink_RVA = 0x001C9700;

    // engine2.dll+0x001DC9D0  (size 0x2C)
    // managed: void (IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.FullFileSystem.AddSymLink(pPath, pathID, realPath)
    typedef void (__cdecl* g_pFllFlSystm_AddSymLink_t)(void*, void*, void*);
    constexpr unsigned int g_pFllFlSystm_AddSymLink_RVA = 0x001DC9D0;

    // engine2.dll+0x001DCA00  (size 0x29)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.FullFileSystem.RemoveSymLink(pPath, pathID)
    typedef void (__cdecl* g_pFllFlSystm_RemoveSymLink_t)(void*, void*);
    constexpr unsigned int g_pFllFlSystm_RemoveSymLink_RVA = 0x001DCA00;

    // engine2.dll+0x001DCA30  (size 0x27)
    // managed: void (int)
    // called from: NativeEngine.FullFileSystem.ResetProjectPaths(includeCloudAssets)
    typedef void (__cdecl* g_pFllFlSystm_ResetProjectPaths_t)(int);
    constexpr unsigned int g_pFllFlSystm_ResetProjectPaths_RVA = 0x001DCA30;

    // engine2.dll+0x001DCA60  (size 0x29)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.FullFileSystem.AddProjectPath(ident, fullPath)
    typedef void (__cdecl* g_pFllFlSystm_AddProjectPath_t)(void*, void*);
    constexpr unsigned int g_pFllFlSystm_AddProjectPath_RVA = 0x001DCA60;

    // engine2.dll+0x001DCA90  (size 0x29)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.FullFileSystem.AddCloudPath(ident, fullPath)
    typedef void (__cdecl* g_pFllFlSystm_AddCloudPath_t)(void*, void*);
    constexpr unsigned int g_pFllFlSystm_AddCloudPath_RVA = 0x001DCA90;

    // engine2.dll+0x001DCBE0  (size 0x20)
    // managed: void (IntPtr)
    // called from: NativeEngine.InputSystem.RegisterWindowWithSDL(hwnd)
    typedef void (__cdecl* g_pInputSystem_RegisterWindowWithSDL_t)(void*);
    constexpr unsigned int g_pInputSystem_RegisterWindowWithSDL_RVA = 0x001DCBE0;

    // engine2.dll+0x001DCC00  (size 0x20)
    // managed: void (IntPtr)
    // called from: NativeEngine.InputSystem.UnregisterWindowFromSDL(hwnd)
    typedef void (__cdecl* g_pInputSystem_UnregisterWindowFromSDL_t)(void*);
    constexpr unsigned int g_pInputSystem_UnregisterWindowFromSDL_RVA = 0x001DCC00;

    // engine2.dll+0x001DCC20  (size 0x20)
    // managed: void (IntPtr)
    // called from: NativeEngine.InputSystem.SetEditorMainWindow(hwnd)
    typedef void (__cdecl* g_pInputSystem_SetEditorMainWindow_t)(void*);
    constexpr unsigned int g_pInputSystem_SetEditorMainWindow_RVA = 0x001DCC20;

    // engine2.dll+0x001DCC40  (size 0x2C)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.InputSystem.OnEditorGameFocusChange(hwnd, bIsFocused)
    typedef void (__cdecl* g_pInputSystem_OnEditorGameFocusChange_t)(void*, int);
    constexpr unsigned int g_pInputSystem_OnEditorGameFocusChange_RVA = 0x001DCC40;

    // engine2.dll+0x001DCC70  (size 0x2C)
    // managed: void (int, int, IntPtr)
    // called from: NativeEngine.InputSystem.SetCursorPosition(x, y, window)
    typedef void (__cdecl* g_pInputSystem_SetCursorPosition_t)(int, int, void*);
    constexpr unsigned int g_pInputSystem_SetCursorPosition_RVA = 0x001DCC70;

    // engine2.dll+0x001DCCA0  (size 0x28)
    // managed: int ()
    // called from: NativeEngine.InputSystem.HasMouseFocus()
    typedef int (__cdecl* g_pInputSystem_HasMouseFocus_t)(void);
    constexpr unsigned int g_pInputSystem_HasMouseFocus_RVA = 0x001DCCA0;

    // engine2.dll+0x001DCCD0  (size 0x28)
    // managed: int ()
    // called from: NativeEngine.InputSystem.IsAppActive()
    typedef int (__cdecl* g_pInputSystem_IsAppActive_t)(void);
    constexpr unsigned int g_pInputSystem_IsAppActive_RVA = 0x001DCCD0;

    // engine2.dll+0x001DCD00  (size 0x28)
    // managed: int ()
    // called from: NativeEngine.InputSystem.IsIMEAllowed()
    typedef int (__cdecl* g_pInputSystem_IsIMEAllowed_t)(void);
    constexpr unsigned int g_pInputSystem_IsIMEAllowed_RVA = 0x001DCD00;

    // engine2.dll+0x001DCD30  (size 0x27)
    // managed: void (int)
    // called from: NativeEngine.InputSystem.SetIMEAllowed(bAllowed)
    typedef void (__cdecl* g_pInputSystem_SetIMEAllowed_t)(int);
    constexpr unsigned int g_pInputSystem_SetIMEAllowed_RVA = 0x001DCD30;

    // engine2.dll+0x001DCD60  (size 0x31)
    // managed: void (int, int, int, int)
    // called from: NativeEngine.InputSystem.SetIMETextLocation(x, y, nWidth, nHeight)
    typedef void (__cdecl* g_pInputSystem_SetIMETextLocation_t)(int, int, int, int);
    constexpr unsigned int g_pInputSystem_SetIMETextLocation_RVA = 0x001DCD60;

    // engine2.dll+0x001DCDA0  (size 0x20)
    // managed: void ()
    // called from: NativeEngine.InputSystem.DismissIME()
    typedef void (__cdecl* g_pInputSystem_DismissIME_t)(void);
    constexpr unsigned int g_pInputSystem_DismissIME_RVA = 0x001DCDA0;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (long)
    // called from: NativeEngine.InputSystem.CodeToString(code)
    typedef void* (__cdecl* g_pInputSystem_CodeToString_t)(__int64);
    constexpr unsigned int g_pInputSystem_CodeToString_RVA = 0x001C9700;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (long)
    // called from: NativeEngine.InputSystem.GetKeyDisplayName(code)
    typedef void* (__cdecl* g_pInputSystem_GetKeyDisplayName_t)(__int64);
    constexpr unsigned int g_pInputSystem_GetKeyDisplayName_RVA = 0x001C9700;

    // engine2.dll+0x001DCE20  (size 0x24)
    // managed: long (IntPtr)
    // called from: NativeEngine.InputSystem.StringToButtonCode(pString)
    typedef __int64 (__cdecl* g_pInputSystem_StringToButtonCode_t)(void*);
    constexpr unsigned int g_pInputSystem_StringToButtonCode_RVA = 0x001DCE20;

    // engine2.dll+0x001DCE50  (size 0x23)
    // managed: long (int)
    // called from: NativeEngine.InputSystem.VirtualKeyToButtonCode(nVirtualKey)
    typedef __int64 (__cdecl* g_pInputSystem_VirtualKeyToButtonCode_t)(int);
    constexpr unsigned int g_pInputSystem_VirtualKeyToButtonCode_RVA = 0x001DCE50;

    // engine2.dll+0x001DCE80  (size 0x23)
    // managed: int (long)
    // called from: NativeEngine.InputSystem.ButtonCodeToVirtualKey(code)
    typedef int (__cdecl* g_pInputSystem_ButtonCodeToVirtualKey_t)(__int64);
    constexpr unsigned int g_pInputSystem_ButtonCodeToVirtualKey_RVA = 0x001DCE80;

    // engine2.dll+0x001DCEB0  (size 0x27)
    // managed: void (int)
    // called from: NativeEngine.InputSystem.SetRelativeMouseMode(bState)
    typedef void (__cdecl* g_pInputSystem_SetRelativeMouseMode_t)(int);
    constexpr unsigned int g_pInputSystem_SetRelativeMouseMode_RVA = 0x001DCEB0;

    // engine2.dll+0x001DCEE0  (size 0x28)
    // managed: int ()
    // called from: NativeEngine.InputSystem.GetRelativeMouseMode()
    typedef int (__cdecl* g_pInputSystem_GetRelativeMouseMode_t)(void);
    constexpr unsigned int g_pInputSystem_GetRelativeMouseMode_RVA = 0x001DCEE0;

    // engine2.dll+0x001DCF10  (size 0x26)
    // managed: void (long)
    // called from: NativeEngine.InputSystem.SetCursorStandard(cursor)
    typedef void (__cdecl* g_pInputSystem_SetCursorStandard_t)(__int64);
    constexpr unsigned int g_pInputSystem_SetCursorStandard_RVA = 0x001DCF10;

    // engine2.dll+0x001DCF40  (size 0x26)
    // managed: void (IntPtr)
    // called from: NativeEngine.InputSystem.SetCursorUser(pName)
    typedef void (__cdecl* g_pInputSystem_SetCursorUser_t)(void*);
    constexpr unsigned int g_pInputSystem_SetCursorUser_RVA = 0x001DCF40;

    // engine2.dll+0x001DCF70  (size 0x39)
    // managed: int (IntPtr, IntPtr, int, int)
    // called from: NativeEngine.InputSystem.LoadCursorFromFile(pFileName, pName, nHotX, nHotY)
    typedef int (__cdecl* g_pInputSystem_LoadCursorFromFile_t)(void*, void*, int, int);
    constexpr unsigned int g_pInputSystem_LoadCursorFromFile_RVA = 0x001DCF70;

    // engine2.dll+0x001DCFB0  (size 0x20)
    // managed: void ()
    // called from: NativeEngine.InputSystem.ShutdownUserCursors()
    typedef void (__cdecl* g_pInputSystem_ShutdownUserCursors_t)(void);
    constexpr unsigned int g_pInputSystem_ShutdownUserCursors_RVA = 0x001DCFB0;

    // engine2.dll+0x001DCFD0  (size 0x67)
    // managed: IntPtr (IntPtr, IntPtr, int)
    // called from: NativeEngine.MaterialSystem2.CreateRawMaterial(materialName, shader, anonymous)
    typedef void* (__cdecl* g_pMtrlSystm2_CreateRawMaterial_t)(void*, void*, int);
    constexpr unsigned int g_pMtrlSystm2_CreateRawMaterial_RVA = 0x001DCFD0;

    // engine2.dll+0x001DD040  (size 0xA7)
    // managed: IntPtr (IntPtr, int, int)
    // called from: NativeEngine.MaterialSystem2.CreateProceduralMaterialCopy(hSrcMaterial, nResourceType, bRecreateStaticBuffers)
    typedef void* (__cdecl* g_pMtrlSystm2_CreateProceduralMaterialCopy_t)(void*, int, int);
    constexpr unsigned int g_pMtrlSystm2_CreateProceduralMaterialCopy_RVA = 0x001DD040;

    // engine2.dll+0x001DD0F0  (size 0x53)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.MaterialSystem2.FindOrCreateMaterialFromResource(pResourceName)
    typedef void* (__cdecl* g_pMtrlSystm2_FindOrCreateMaterialFromResource_t)(void*);
    constexpr unsigned int g_pMtrlSystm2_FindOrCreateMaterialFromResource_RVA = 0x001DD0F0;

    // engine2.dll+0x001DD150  (size 0x20)
    // managed: void ()
    // called from: NativeEngine.MaterialSystem2.FrameUpdate()
    typedef void (__cdecl* g_pMtrlSystm2_FrameUpdate_t)(void);
    constexpr unsigned int g_pMtrlSystm2_FrameUpdate_RVA = 0x001DD150;

    // engine2.dll+0x001DD170  (size 0xD0)
    // managed: int (IntPtr, Transform*, IntPtr, long, long, IntPtr, int)
    // called from: NativeEngine.MeshSystem.CreateSceneObject(model, modelToWorld, pDescName, nFlags, nObjectTypeFlags, pWorld, creationFlags)
    typedef int (__cdecl* g_pMeshSystem_CreateSceneObject_t)(void*, void*, void*, __int64, __int64, void*, int);
    constexpr unsigned int g_pMeshSystem_CreateSceneObject_RVA = 0x001DD170;

    // engine2.dll+0x001DD240  (size 0x4F)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.MeshSystem.ChangeModel(obj, model)
    typedef void (__cdecl* g_pMeshSystem_ChangeModel_t)(void*, void*);
    constexpr unsigned int g_pMeshSystem_ChangeModel_RVA = 0x001DD240;

    // engine2.dll+0x001DD290  (size 0x1D)
    // managed: int ()
    // called from: NativeEngine.g_pPhysicsSystem.NumWorlds()
    typedef int (__cdecl* g_pPhysicsSystem_NumWorlds_t)(void);
    constexpr unsigned int g_pPhysicsSystem_NumWorlds_RVA = 0x001DD290;

    // engine2.dll+0x001DD2B0  (size 0x36)
    // managed: int ()
    // called from: NativeEngine.g_pPhysicsSystem.CreateWorld()
    typedef int (__cdecl* g_pPhysicsSystem_CreateWorld_t)(void);
    constexpr unsigned int g_pPhysicsSystem_CreateWorld_RVA = 0x001DD2B0;

    // engine2.dll+0x001DD2F0  (size 0x20)
    // managed: void (IntPtr)
    // called from: NativeEngine.g_pPhysicsSystem.DestroyWorld(world)
    typedef void (__cdecl* g_pPhysicsSystem_DestroyWorld_t)(void*);
    constexpr unsigned int g_pPhysicsSystem_DestroyWorld_RVA = 0x001DD2F0;

    // engine2.dll+0x001DD310  (size 0x20)
    // managed: IntPtr ()
    // called from: NativeEngine.g_pPhysicsSystem.GetSurfacePropertyController()
    typedef void* (__cdecl* g_pPhysicsSystem_GetSurfacePropertyController_t)(void);
    constexpr unsigned int g_pPhysicsSystem_GetSurfacePropertyController_RVA = 0x001DD310;

    // engine2.dll+0x001DD330  (size 0x88)
    // managed: int (ref Vector3, ref Vector3, ref float, Vector3*, Vector3*, IntPtr, int, int, float, float)
    // called from: NativeEngine.g_pPhysicsSystem.CastHeightField(vOut, vNormalOut, flFraction, vRayStart, vRayDelta, Heights, SizeX, SizeY, SizeScale, HeightScale)
    typedef int (__cdecl* g_pPhysicsSystem_CastHeightField_t)(void*, void*, void*, void*, void*, void*, int, int, float, float);
    constexpr unsigned int g_pPhysicsSystem_CastHeightField_RVA = 0x001DD330;

    // engine2.dll+0x001DD3C0  (size 0xA4)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.g_pPhysicsSystem.GetAggregateData(resourceName)
    typedef void* (__cdecl* g_pPhysicsSystem_GetAggregateData_t)(void*);
    constexpr unsigned int g_pPhysicsSystem_GetAggregateData_RVA = 0x001DD3C0;

    // engine2.dll+0x001DD470  (size 0x23)
    // managed: void (IntPtr)
    // called from: NativeEngine.g_pPhysicsSystem.UpdateSurfaceProperties(pSurfaceProperties)
    typedef void (__cdecl* g_pPhysicsSystem_UpdateSurfaceProperties_t)(void*);
    constexpr unsigned int g_pPhysicsSystem_UpdateSurfaceProperties_RVA = 0x001DD470;

    // engine2.dll+0x001DE730  (size 0x21)
    // managed: long ()
    // called from: NativeEngine.RenderService.GetMultisampleType()
    typedef __int64 (__cdecl* g_pRenderService_GetMultisampleType_t)(void);
    constexpr unsigned int g_pRenderService_GetMultisampleType_RVA = 0x001DE730;

    // engine2.dll+0x001DEAA0  (size 0x20)
    // managed: void ()
    // called from: NativeEngine.g_pResourceSystem.ReloadSymlinkedResidentResources()
    typedef void (__cdecl* g_pRsrcSystm_ReloadSymlinkedResidentResources_t)(void);
    constexpr unsigned int g_pRsrcSystm_ReloadSymlinkedResidentResources_RVA = 0x001DEAA0;

    // engine2.dll+0x001DEAC0  (size 0x1D)
    // managed: void ()
    // called from: NativeEngine.g_pResourceSystem.UpdateSimple()
    typedef void (__cdecl* g_pRsrcSystm_UpdateSimple_t)(void);
    constexpr unsigned int g_pRsrcSystm_UpdateSimple_RVA = 0x001DEAC0;

    // engine2.dll+0x001DEAE0  (size 0x25)
    // managed: int ()
    // called from: NativeEngine.g_pResourceSystem.HasPendingWork()
    typedef int (__cdecl* g_pRsrcSystm_HasPendingWork_t)(void);
    constexpr unsigned int g_pRsrcSystm_HasPendingWork_RVA = 0x001DEAE0;

    // engine2.dll+0x001DEB10  (size 0x20)
    // managed: int ()
    // called from: NativeEngine.g_pResourceSystem.GetNumPendingStreamingRequests()
    typedef int (__cdecl* g_pRsrcSystm_GetNumPendingStreamingRequests_t)(void);
    constexpr unsigned int g_pRsrcSystm_GetNumPendingStreamingRequests_RVA = 0x001DEB10;

    // engine2.dll+0x001DEB30  (size 0x28)
    // managed: int ()
    // called from: NativeEngine.g_pResourceSystem.IsShuttingDown()
    typedef int (__cdecl* g_pRsrcSystm_IsShuttingDown_t)(void);
    constexpr unsigned int g_pRsrcSystm_IsShuttingDown_RVA = 0x001DEB30;

    // engine2.dll+0x001DEB60  (size 0x74)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.g_pResourceSystem.LoadResourceInManifest(name)
    typedef void* (__cdecl* g_pRsrcSystm_LoadResourceInManifest_t)(void*);
    constexpr unsigned int g_pRsrcSystm_LoadResourceInManifest_RVA = 0x001DEB60;

    // engine2.dll+0x001DEBE0  (size 0x94)
    // managed: void (IntPtr)
    // called from: NativeEngine.g_pResourceSystem.ReloadResource(name)
    typedef void (__cdecl* g_pRsrcSystm_ReloadResource_t)(void*);
    constexpr unsigned int g_pRsrcSystm_ReloadResource_RVA = 0x001DEBE0;

    // engine2.dll+0x001DEC80  (size 0x23)
    // managed: void (IntPtr)
    // called from: NativeEngine.g_pResourceSystem.DestroyResourceManifest(manifest)
    typedef void (__cdecl* g_pRsrcSystm_DestroyResourceManifest_t)(void*);
    constexpr unsigned int g_pRsrcSystm_DestroyResourceManifest_RVA = 0x001DEC80;

    // engine2.dll+0x001DECB0  (size 0x2B)
    // managed: int (IntPtr)
    // called from: NativeEngine.g_pResourceSystem.IsManifestLoaded(manifest)
    typedef int (__cdecl* g_pRsrcSystm_IsManifestLoaded_t)(void*);
    constexpr unsigned int g_pRsrcSystm_IsManifestLoaded_RVA = 0x001DECB0;

    // engine2.dll+0x001DECE0  (size 0x33)
    // managed: void (IntPtr)
    // called from: NativeEngine.g_pResourceSystem.GetAllCodeManifests(values)
    typedef void (__cdecl* g_pRsrcSystm_GetAllCodeManifests_t)(void*);
    constexpr unsigned int g_pRsrcSystm_GetAllCodeManifests_RVA = 0x001DECE0;

    // engine2.dll+0x001DED20  (size 0x23)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSystem.DeleteSceneObject(pObj)
    typedef void (__cdecl* g_pSceneSystem_DeleteSceneObject_t)(void*);
    constexpr unsigned int g_pSceneSystem_DeleteSceneObject_RVA = 0x001DED20;

    // engine2.dll+0x001DED50  (size 0x23)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSystem.DeleteSceneObjectAtFrameEnd(pObj)
    typedef void (__cdecl* g_pSceneSystem_DeleteSceneObjectAtFrameEnd_t)(void*);
    constexpr unsigned int g_pSceneSystem_DeleteSceneObjectAtFrameEnd_RVA = 0x001DED50;

    // engine2.dll+0x001DED80  (size 0x65)
    // managed: int (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneSystem.CreateSkyBox(skyMaterial, world)
    typedef int (__cdecl* g_pSceneSystem_CreateSkyBox_t)(void*, void*);
    constexpr unsigned int g_pSceneSystem_CreateSkyBox_RVA = 0x001DED80;

    // engine2.dll+0x001DEDF0  (size 0x39)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneSystem.CreateDecal(world)
    typedef int (__cdecl* g_pSceneSystem_CreateDecal_t)(void*);
    constexpr unsigned int g_pSceneSystem_CreateDecal_RVA = 0x001DEDF0;

    // engine2.dll+0x001DEE30  (size 0x29)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSystem.BeginRenderingDynamicView(pView)
    typedef void (__cdecl* g_pSceneSystem_BeginRenderingDynamicView_t)(void*);
    constexpr unsigned int g_pSceneSystem_BeginRenderingDynamicView_RVA = 0x001DEE30;

    // engine2.dll+0x001DEE60  (size 0xB9)
    // managed: IntPtr (IntPtr, IntPtr, IntPtr, NativeEngine.RenderViewport*, IntPtr, int, long, long, int, float, IntPtr)
    // called from: NativeEngine.CSceneSystem.AddShadowView(debugName, pParentView, frustum, mainViewport, rt, rtIdx, requiredFlags, excludedFlags, depthBias, slopeScaledDepthBias, exclusionFrustum)
    typedef void* (__cdecl* g_pSceneSystem_AddShadowView_t)(void*, void*, void*, void*, void*, int, __int64, __int64, int, float, void*);
    constexpr unsigned int g_pSceneSystem_AddShadowView_RVA = 0x001DEE60;

    // engine2.dll+0x001DEF20  (size 0xCD)
    // managed: IntPtr (IntPtr, IntPtr, IntPtr, NativeEngine.RenderViewport*, IntPtr, int, long, long, int, float)
    // called from: NativeEngine.CSceneSystem.AddShadowView(debugName, pParentView, frustum, mainViewport, rt, rtIdx, requiredFlags, excludedFlags, depthBias, slopeScaledDepthBias)
    typedef void* (__cdecl* g_pSceneSystem_AddShadowView_1_t)(void*, void*, void*, void*, void*, int, __int64, __int64, int, float);
    constexpr unsigned int g_pSceneSystem_AddShadowView_1_RVA = 0x001DEF20;

    // engine2.dll+0x001DEFF0  (size 0x56)
    // managed: IntPtr (long)
    // called from: NativeEngine.CSceneSystem.GetWellKnownTexture(a)
    typedef void* (__cdecl* g_pSceneSystem_GetWellKnownTexture_t)(__int64);
    constexpr unsigned int g_pSceneSystem_GetWellKnownTexture_RVA = 0x001DEFF0;

    // engine2.dll+0x001DF050  (size 0x56)
    // managed: IntPtr (long)
    // called from: NativeEngine.CSceneSystem.GetWellKnownMaterialHandle(a)
    typedef void* (__cdecl* g_pSceneSystem_GetWellKnownMaterialHandle_t)(__int64);
    constexpr unsigned int g_pSceneSystem_GetWellKnownMaterialHandle_RVA = 0x001DF050;

    // engine2.dll+0x001DF0B0  (size 0x20)
    // managed: IntPtr ()
    // called from: NativeEngine.CSceneSystem.GetPerFrameStats()
    typedef void* (__cdecl* g_pSceneSystem_GetPerFrameStats_t)(void);
    constexpr unsigned int g_pSceneSystem_GetPerFrameStats_RVA = 0x001DF0B0;

    // engine2.dll+0x001DF0D0  (size 0x20)
    // managed: uint ()
    // called from: NativeEngine.CSceneSystem.GetNumUnbatchableMaterials()
    typedef unsigned int (__cdecl* g_pSceneSystem_GetNumUnbatchableMaterials_t)(void);
    constexpr unsigned int g_pSceneSystem_GetNumUnbatchableMaterials_RVA = 0x001DF0D0;

    // engine2.dll+0x001DF0F0  (size 0x3C)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneSystem.CreateWorld(debugName)
    typedef int (__cdecl* g_pSceneSystem_CreateWorld_t)(void*);
    constexpr unsigned int g_pSceneSystem_CreateWorld_RVA = 0x001DF0F0;

    // engine2.dll+0x001DF130  (size 0x23)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSystem.DestroyWorld(world)
    typedef void (__cdecl* g_pSceneSystem_DestroyWorld_t)(void*);
    constexpr unsigned int g_pSceneSystem_DestroyWorld_RVA = 0x001DF130;

    // engine2.dll+0x001DF160  (size 0x20)
    // managed: void ()
    // called from: NativeEngine.CSceneSystem.PerformEndOfFrameDeletes()
    typedef void (__cdecl* g_pSceneSystem_PerformEndOfFrameDeletes_t)(void);
    constexpr unsigned int g_pSceneSystem_PerformEndOfFrameDeletes_RVA = 0x001DF160;

    // engine2.dll+0x001DF180  (size 0x34)
    // managed: void (IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.CSceneSystem.SetupPerObjectLighting(renderAttributes, pSceneObject, pSceneLayerInterface)
    typedef void (__cdecl* g_pSceneSystem_SetupPerObjectLighting_t)(void*, void*, void*);
    constexpr unsigned int g_pSceneSystem_SetupPerObjectLighting_RVA = 0x001DF180;

    // engine2.dll+0x001DF1C0  (size 0x134)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneSystem.CreatePointLight(pWorld)
    typedef int (__cdecl* g_pSceneSystem_CreatePointLight_t)(void*);
    constexpr unsigned int g_pSceneSystem_CreatePointLight_RVA = 0x001DF1C0;

    // engine2.dll+0x001DF300  (size 0x246)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneSystem.CreateSpotLight(pWorld)
    typedef int (__cdecl* g_pSceneSystem_CreateSpotLight_t)(void*);
    constexpr unsigned int g_pSceneSystem_CreateSpotLight_RVA = 0x001DF300;

    // engine2.dll+0x001DF550  (size 0x87)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneSystem.CreateOrthoLight(pWorld)
    typedef int (__cdecl* g_pSceneSystem_CreateOrthoLight_t)(void*);
    constexpr unsigned int g_pSceneSystem_CreateOrthoLight_RVA = 0x001DF550;

    // engine2.dll+0x001DF5E0  (size 0x144)
    // managed: int (IntPtr, Vector3*)
    // called from: NativeEngine.CSceneSystem.CreateDirectionalLight(pWorld, direction)
    typedef int (__cdecl* g_pSceneSystem_CreateDirectionalLight_t)(void*, void*);
    constexpr unsigned int g_pSceneSystem_CreateDirectionalLight_RVA = 0x001DF5E0;

    // engine2.dll+0x001DF730  (size 0xD1)
    // managed: int (IntPtr, int)
    // called from: NativeEngine.CSceneSystem.CreateEnvMap(pWorld, nProjectionMode)
    typedef int (__cdecl* g_pSceneSystem_CreateEnvMap_t)(void*, int);
    constexpr unsigned int g_pSceneSystem_CreateEnvMap_RVA = 0x001DF730;

    // engine2.dll+0x001DF810  (size 0x39)
    // managed: int (IntPtr)
    // called from: NativeEngine.CSceneSystem.CreateLightProbeVolume(pWorld)
    typedef int (__cdecl* g_pSceneSystem_CreateLightProbeVolume_t)(void*);
    constexpr unsigned int g_pSceneSystem_CreateLightProbeVolume_RVA = 0x001DF810;

    // engine2.dll+0x001DF850  (size 0x23)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSystem.MarkEnvironmentMapObjectUpdated(pEnvMap)
    typedef void (__cdecl* g_pSceneSystem_MarkEnvironmentMapObjectUpdated_t)(void*);
    constexpr unsigned int g_pSceneSystem_MarkEnvironmentMapObjectUpdated_RVA = 0x001DF850;

    // engine2.dll+0x001DF880  (size 0x23)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSystem.MarkLightProbeVolumeObjectUpdated(pLightProbe)
    typedef void (__cdecl* g_pSceneSystem_MarkLightProbeVolumeObjectUpdated_t)(void*);
    constexpr unsigned int g_pSceneSystem_MarkLightProbeVolumeObjectUpdated_RVA = 0x001DF880;

    // engine2.dll+0x001DF8B0  (size 0x8B)
    // managed: uint (IntPtr, int, Vector3*, Angles*, Vector3*)
    // called from: NativeEngine.CSceneSystem.AddCullingBox(pWorld, nCullMode, vOrigin, vAngles, vExtents)
    typedef unsigned int (__cdecl* g_pSceneSystem_AddCullingBox_t)(void*, int, void*, void*, void*);
    constexpr unsigned int g_pSceneSystem_AddCullingBox_RVA = 0x001DF8B0;

    // engine2.dll+0x001DF940  (size 0x29)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CSceneSystem.RemoveCullingBox(pWorld, nBoxId)
    typedef void (__cdecl* g_pSceneSystem_RemoveCullingBox_t)(void*, unsigned int);
    constexpr unsigned int g_pSceneSystem_RemoveCullingBox_RVA = 0x001DF940;

    // engine2.dll+0x001DF970  (size 0x29)
    // managed: uint (IntPtr, NativeEngine.SceneVolumetricFogVolume*)
    // called from: NativeEngine.CSceneSystem.AddVolumetricFogVolume(pWorld, volume)
    typedef unsigned int (__cdecl* g_pSceneSystem_AddVolumetricFogVolume_t)(void*, void*);
    constexpr unsigned int g_pSceneSystem_AddVolumetricFogVolume_RVA = 0x001DF970;

    // engine2.dll+0x001DF9A0  (size 0x29)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CSceneSystem.RemoveVolumetricFogVolume(pWorld, nId)
    typedef void (__cdecl* g_pSceneSystem_RemoveVolumetricFogVolume_t)(void*, unsigned int);
    constexpr unsigned int g_pSceneSystem_RemoveVolumetricFogVolume_RVA = 0x001DF9A0;

    // engine2.dll+0x001DF9D0  (size 0x58)
    // managed: void (IntPtr, IntPtr, byte)
    // called from: NativeEngine.CSceneSystem.DownsampleTexture(ctx, src, nDownsampleType)
    typedef void (__cdecl* g_pSceneSystem_DownsampleTexture_t)(void*, void*, unsigned char);
    constexpr unsigned int g_pSceneSystem_DownsampleTexture_RVA = 0x001DF9D0;

    // engine2.dll+0x001DFA30  (size 0x2C)
    // managed: void (IntPtr, int, int)
    // called from: NativeEngine.CSceneSystem.BindTransformSlot(pCtx, nVBSlot, nTransformSlotIndex)
    typedef void (__cdecl* g_pSceneSystem_BindTransformSlot_t)(void*, int, int);
    constexpr unsigned int g_pSceneSystem_BindTransformSlot_RVA = 0x001DFA30;

    // engine2.dll+0x001DFA60  (size 0x29)
    // managed: void (int, int)
    // called from: NativeEngine.CSceneSystem.SetPipelineTextureIndex(nSlot, nBindlessIndex)
    typedef void (__cdecl* g_pSceneSystem_SetPipelineTextureIndex_t)(int, int);
    constexpr unsigned int g_pSceneSystem_SetPipelineTextureIndex_RVA = 0x001DFA60;

    // engine2.dll+0x001DFA90  (size 0x29)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.CSceneSystem.CreateRayTraceWorld(pWorldDebugName, nMaxRayTypes)
    typedef void* (__cdecl* g_pSceneSystem_CreateRayTraceWorld_t)(void*, int);
    constexpr unsigned int g_pSceneSystem_CreateRayTraceWorld_RVA = 0x001DFA90;

    // engine2.dll+0x001DFAC0  (size 0x23)
    // managed: void (IntPtr)
    // called from: NativeEngine.CSceneSystem.DestroyRayTraceWorld(pRayTraceSceneWorld)
    typedef void (__cdecl* g_pSceneSystem_DestroyRayTraceWorld_t)(void*);
    constexpr unsigned int g_pSceneSystem_DestroyRayTraceWorld_RVA = 0x001DFAC0;

    // engine2.dll+0x001DFAF0  (size 0x23)
    // managed: void (long)
    // called from: NativeEngine.CSceneSystem.SetGPUProfilerMode(eProfilerMode)
    typedef void (__cdecl* g_pSceneSystem_SetGPUProfilerMode_t)(__int64);
    constexpr unsigned int g_pSceneSystem_SetGPUProfilerMode_RVA = 0x001DFAF0;

    // engine2.dll+0x001DFB20  (size 0x21)
    // managed: long ()
    // called from: NativeEngine.CSceneSystem.GetGPUProfilerMode()
    typedef __int64 (__cdecl* g_pSceneSystem_GetGPUProfilerMode_t)(void);
    constexpr unsigned int g_pSceneSystem_GetGPUProfilerMode_RVA = 0x001DFB20;

    // engine2.dll+0x001DFB50  (size 0x22)
    // managed: void ()
    // called from: NativeEngine.CSceneSystem.RefreshGpuTimestampSnapshot()
    typedef void (__cdecl* g_pSceneSystem_RefreshGpuTimestampSnapshot_t)(void);
    constexpr unsigned int g_pSceneSystem_RefreshGpuTimestampSnapshot_RVA = 0x001DFB50;

    // engine2.dll+0x001DFB80  (size 0x20)
    // managed: int ()
    // called from: NativeEngine.CSceneSystem.GetGpuTimestampCount()
    typedef int (__cdecl* g_pSceneSystem_GetGpuTimestampCount_t)(void);
    constexpr unsigned int g_pSceneSystem_GetGpuTimestampCount_RVA = 0x001DFB80;

    // engine2.dll+0x001DFBA0  (size 0x22)
    // managed: float (int)
    // called from: NativeEngine.CSceneSystem.GetGpuTimestampDuration(index)
    typedef float (__cdecl* g_pSceneSystem_GetGpuTimestampDuration_t)(int);
    constexpr unsigned int g_pSceneSystem_GetGpuTimestampDuration_RVA = 0x001DFBA0;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (int)
    // called from: NativeEngine.CSceneSystem.GetGpuTimestampPath(index)
    typedef void* (__cdecl* g_pSceneSystem_GetGpuTimestampPath_t)(int);
    constexpr unsigned int g_pSceneSystem_GetGpuTimestampPath_RVA = 0x001C9700;

    // engine2.dll+0x001DFC00  (size 0x29)
    // managed: IntPtr (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneSystem.BeginManagedPerfMarker(ctx, markerName)
    typedef void* (__cdecl* g_pSceneSystem_BeginManagedPerfMarker_t)(void*, void*);
    constexpr unsigned int g_pSceneSystem_BeginManagedPerfMarker_RVA = 0x001DFC00;

    // engine2.dll+0x001DFC30  (size 0x29)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CSceneSystem.EndManagedPerfMarker(ctx, scope)
    typedef void (__cdecl* g_pSceneSystem_EndManagedPerfMarker_t)(void*, void*);
    constexpr unsigned int g_pSceneSystem_EndManagedPerfMarker_RVA = 0x001DFC30;

    // engine2.dll+0x001DFC60  (size 0x29)
    // managed: void (float)
    // called from: NativeEngine.CSceneSystem.SetNextRenderTime(flNextTime)
    typedef void (__cdecl* g_pSceneSystem_SetNextRenderTime_t)(float);
    constexpr unsigned int g_pSceneSystem_SetNextRenderTime_RVA = 0x001DFC60;

    // engine2.dll+0x001E0220  (size 0x16)
    // managed: void (IntPtr, ref int, ref int)
    // called from: NativeEngine.EngineGlobal.Plat_ScreenToWindowCoords(hwnd, x, y)
    typedef void (__cdecl* global_Plat_ScreenToWindowCoords_t)(void*, void*, void*);
    constexpr unsigned int global_Plat_ScreenToWindowCoords_RVA = 0x001E0220;

    // engine2.dll+0x001E0240  (size 0x16)
    // managed: void (IntPtr, ref int, ref int)
    // called from: NativeEngine.EngineGlobal.Plat_WindowToScreenCoords(hwnd, x, y)
    typedef void (__cdecl* global_Plat_WindowToScreenCoords_t)(void*, void*, void*);
    constexpr unsigned int global_Plat_WindowToScreenCoords_RVA = 0x001E0240;

    // engine2.dll+0x001E0260  (size 0x16)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.EngineGlobal.Plat_MessageBox(title, message)
    typedef void (__cdecl* global_Plat_MessageBox_t)(void*, void*);
    constexpr unsigned int global_Plat_MessageBox_RVA = 0x001E0260;

    // engine2.dll+0x001E0280  (size 0x18)
    // managed: int (int, ref int, ref int, ref uint)
    // called from: NativeEngine.EngineGlobal.Plat_GetDesktopResolution(nMonitorIndex, pWidth, pHeight, pRefreshRate)
    typedef int (__cdecl* global_Plat_GetDesktopResolution_t)(int, void*, void*, void*);
    constexpr unsigned int global_Plat_GetDesktopResolution_RVA = 0x001E0280;

    // engine2.dll+0x001E02A0  (size 0x16)
    // managed: int ()
    // called from: NativeEngine.EngineGlobal.Plat_GetDefaultMonitorIndex()
    typedef int (__cdecl* global_Plat_GetDefaultMonitorIndex_t)(void);
    constexpr unsigned int global_Plat_GetDefaultMonitorIndex_RVA = 0x001E02A0;

    // engine2.dll+0x001E02C0  (size 0x1A)
    // managed: int (IntPtr)
    // called from: NativeEngine.EngineGlobal.Plat_SafeRemoveFile(file)
    typedef int (__cdecl* global_Plat_SafeRemoveFile_t)(void*);
    constexpr unsigned int global_Plat_SafeRemoveFile_RVA = 0x001E02C0;

    // engine2.dll+0x001E02E0  (size 0x16)
    // managed: void (IntPtr)
    // called from: NativeEngine.EngineGlobal.Plat_SetModuleFilename(filename)
    typedef void (__cdecl* global_Plat_SetModuleFilename_t)(void*);
    constexpr unsigned int global_Plat_SetModuleFilename_RVA = 0x001E02E0;

    // engine2.dll+0x001E0300  (size 0x16)
    // managed: void (IntPtr)
    // called from: NativeEngine.EngineGlobal.Plat_SetCurrentDirectory(filename)
    typedef void (__cdecl* global_Plat_SetCurrentDirectory_t)(void*);
    constexpr unsigned int global_Plat_SetCurrentDirectory_RVA = 0x001E0300;

    // engine2.dll+0x001E0320  (size 0x16)
    // managed: ulong ()
    // called from: NativeEngine.EngineGlobal.Plat_GetCurrentFrame()
    typedef unsigned __int64 (__cdecl* global_Plat_GetCurrentFrame_t)(void);
    constexpr unsigned int global_Plat_GetCurrentFrame_RVA = 0x001E0320;

    // engine2.dll+0x001E0340  (size 0x16)
    // managed: void (ulong)
    // called from: NativeEngine.EngineGlobal.Plat_SetCurrentFrame(nFrame)
    typedef void (__cdecl* global_Plat_SetCurrentFrame_t)(unsigned __int64);
    constexpr unsigned int global_Plat_SetCurrentFrame_RVA = 0x001E0340;

    // engine2.dll+0x001E0360  (size 0x16)
    // managed: void (long)
    // called from: NativeEngine.EngineGlobal.Plat_ChangeCurrentFrame(nDelta)
    typedef void (__cdecl* global_Plat_ChangeCurrentFrame_t)(__int64);
    constexpr unsigned int global_Plat_ChangeCurrentFrame_RVA = 0x001E0360;

    // engine2.dll+0x001E0380  (size 0x18)
    // managed: int ()
    // called from: NativeEngine.EngineGlobal.Plat_IsRunningOnCustomerMachine()
    typedef int (__cdecl* global_Plat_IsRunningOnCustomerMachine_t)(void);
    constexpr unsigned int global_Plat_IsRunningOnCustomerMachine_RVA = 0x001E0380;

    // engine2.dll+0x001E03A0  (size 0x18)
    // managed: int ()
    // called from: NativeEngine.EngineGlobal.Plat_HasClipboardText()
    typedef int (__cdecl* global_Plat_HasClipboardText_t)(void);
    constexpr unsigned int global_Plat_HasClipboardText_RVA = 0x001E03A0;

    // engine2.dll+0x001E03C0  (size 0x16)
    // managed: void (IntPtr)
    // called from: NativeEngine.EngineGlobal.Plat_SetClipboardText(text)
    typedef void (__cdecl* global_Plat_SetClipboardText_t)(void*);
    constexpr unsigned int global_Plat_SetClipboardText_RVA = 0x001E03C0;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr ()
    // called from: NativeEngine.EngineGlobal.Plat_GetClipboardText()
    typedef void* (__cdecl* global_Plat_GetClipboardText_t)(void);
    constexpr unsigned int global_Plat_GetClipboardText_RVA = 0x001C9700;

    // engine2.dll+0x001E0400  (size 0x16)
    // managed: void ()
    // called from: NativeEngine.EngineGlobal.Plat_ClearClipboardText()
    typedef void (__cdecl* global_Plat_ClearClipboardText_t)(void);
    constexpr unsigned int global_Plat_ClearClipboardText_RVA = 0x001E0400;

    // engine2.dll+0x001E0420  (size 0x2B)
    // managed: int ()
    // called from: NativeEngine.EngineGlobal.IsWindowFocused()
    typedef int (__cdecl* global_IsWindowFocused_t)(void);
    constexpr unsigned int global_IsWindowFocused_RVA = 0x001E0420;

    // engine2.dll+0x001E0450  (size 0x14)
    // managed: int ()
    // called from: NativeEngine.EngineGlobal.IsRetail()
    typedef int (__cdecl* global_IsRetail_t)(void);
    constexpr unsigned int global_IsRetail_RVA = 0x001E0450;

    // engine2.dll+0x001E0470  (size 0x34)
    // managed: int (IntPtr)
    // called from: NativeEngine.EngineGlobal.HasLaunchParameter(name)
    typedef int (__cdecl* global_HasLaunchParameter_t)(void*);
    constexpr unsigned int global_HasLaunchParameter_RVA = 0x001E0470;

    // engine2.dll+0x001E04B0  (size 0x16)
    // managed: void ()
    // called from: NativeEngine.EngineGlobal.Plat_SetNoAssert()
    typedef void (__cdecl* global_Plat_SetNoAssert_t)(void);
    constexpr unsigned int global_Plat_SetNoAssert_RVA = 0x001E04B0;

    // engine2.dll+0x00D28DF0  (size 0x56)
    // managed: void (int)
    // called from: NativeEngine.EngineGlobal.Plat_ExitProcess(exitCode)
    typedef void (__cdecl* global_Plat_ExitProcess_t)(int);
    constexpr unsigned int global_Plat_ExitProcess_RVA = 0x00D28DF0;

    // engine2.dll+0x001E04F0  (size 0xC3)
    // managed: IntPtr ()
    // called from: NativeEngine.EngineGlobal.GetGameRootFolder()
    typedef void* (__cdecl* global_GetGameRootFolder_t)(void);
    constexpr unsigned int global_GetGameRootFolder_RVA = 0x001E04F0;

    // engine2.dll+0x001E05C0  (size 0xB8)
    // managed: IntPtr ()
    // called from: NativeEngine.EngineGlobal.GetGameSearchPath()
    typedef void* (__cdecl* global_GetGameSearchPath_t)(void);
    constexpr unsigned int global_GetGameSearchPath_RVA = 0x001E05C0;

    // engine2.dll+0x001E0680  (size 0x17)
    // managed: int ()
    // called from: NativeEngine.EngineGlobal.SourceEngineUnitTestInit()
    typedef int (__cdecl* global_SourceEngineUnitTestInit_t)(void);
    constexpr unsigned int global_SourceEngineUnitTestInit_RVA = 0x001E0680;

    // engine2.dll+0x001E06A0  (size 0x17)
    // managed: int (IntPtr, IntPtr)
    // called from: NativeEngine.EngineGlobal.SourceEnginePreInit(lpCmdLine, appDict)
    typedef int (__cdecl* global_SourceEnginePreInit_t)(void*, void*);
    constexpr unsigned int global_SourceEnginePreInit_RVA = 0x001E06A0;

    // engine2.dll+0x001E06C0  (size 0x17)
    // managed: int (IntPtr)
    // called from: NativeEngine.EngineGlobal.SourceEngineInit(appDict)
    typedef int (__cdecl* global_SourceEngineInit_t)(void*);
    constexpr unsigned int global_SourceEngineInit_RVA = 0x001E06C0;

    // engine2.dll+0x001E06E0  (size 0x17)
    // managed: int (IntPtr, double, double)
    // called from: NativeEngine.EngineGlobal.SourceEngineFrame(appDict, currentTime, previousTime)
    typedef int (__cdecl* global_SourceEngineFrame_t)(void*, double, double);
    constexpr unsigned int global_SourceEngineFrame_RVA = 0x001E06E0;

    // engine2.dll+0x003223B0  (size 0x4)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.EngineGlobal.SourceEngineShutdown(appDict, forced)
    typedef void (__cdecl* global_SourceEngineShutdown_t)(void*, int);
    constexpr unsigned int global_SourceEngineShutdown_RVA = 0x003223B0;

    // engine2.dll+0x001E0720  (size 0x16)
    // managed: float ()
    // called from: NativeEngine.EngineGlobal.GetDiagonalDpi()
    typedef float (__cdecl* global_GetDiagonalDpi_t)(void);
    constexpr unsigned int global_GetDiagonalDpi_RVA = 0x001E0720;

    // engine2.dll+0x001E0740  (size 0x17)
    // managed: int ()
    // called from: NativeEngine.EngineGlobal.AppIsDedicatedServer()
    typedef int (__cdecl* global_AppIsDedicatedServer_t)(void);
    constexpr unsigned int global_AppIsDedicatedServer_RVA = 0x001E0740;

    // engine2.dll+0x001E0760  (size 0x16)
    // managed: void ()
    // called from: NativeEngine.EngineGlobal.ToolsStallMonitor_IndicateActivity()
    typedef void (__cdecl* global_ToolsStallMonitor_IndicateActivity_t)(void);
    constexpr unsigned int global_ToolsStallMonitor_IndicateActivity_RVA = 0x001E0760;

    // engine2.dll+0x006FC850  (size 0x0)
    // managed: long (int, int)
    // called from: NativeEngine.OVRLipSyncGlobal.ovrLipSync_Initialize(sampleRate, bufferSize)
    typedef __int64 (__cdecl* globalOVRLipSync_ovrLipSync_Initialize_t)(int, int);
    constexpr unsigned int globalOVRLipSync_ovrLipSync_Initialize_RVA = 0x006FC850;

    // engine2.dll+0x006FCC10  (size 0x51)
    // managed: long ()
    // called from: NativeEngine.OVRLipSyncGlobal.ovrLipSync_Shutdown()
    typedef __int64 (__cdecl* globalOVRLipSync_ovrLipSync_Shutdown_t)(void);
    constexpr unsigned int globalOVRLipSync_ovrLipSync_Shutdown_RVA = 0x006FCC10;

    // engine2.dll+0x006FC830  (size 0x0)
    // managed: long (uint)
    // called from: NativeEngine.OVRLipSyncGlobal.ovrLipSync_DestroyContext(context)
    typedef __int64 (__cdecl* globalOVRLipSync_ovrLipSync_DestroyContext_t)(unsigned int);
    constexpr unsigned int globalOVRLipSync_ovrLipSync_DestroyContext_RVA = 0x006FC830;

    // engine2.dll+0x006FCBD0  (size 0x0)
    // managed: long (uint)
    // called from: NativeEngine.OVRLipSyncGlobal.ovrLipSync_ResetContext(context)
    typedef __int64 (__cdecl* globalOVRLipSync_ovrLipSync_ResetContext_t)(unsigned int);
    constexpr unsigned int globalOVRLipSync_ovrLipSync_ResetContext_RVA = 0x006FCBD0;

    // engine2.dll+0x006FC7F0  (size 0x0)
    // managed: long (ref uint, long)
    // called from: NativeEngine.OVRLipSyncGlobal.ovrLipSync_CreateContext(pContext, provider)
    typedef __int64 (__cdecl* globalOVRLipSync_ovrLipSync_CreateContext_t)(void*, __int64);
    constexpr unsigned int globalOVRLipSync_ovrLipSync_CreateContext_RVA = 0x006FC7F0;

    // engine2.dll+0x006FC810  (size 0x0)
    // managed: long (ref uint, long, int, int)
    // called from: NativeEngine.OVRLipSyncGlobal.ovrLipSync_CreateContextEx(pContext, provider, sampleRate, enableAcceleration)
    typedef __int64 (__cdecl* globalOVRLipSync_ovrLipSync_CreateContextEx_t)(void*, __int64, int, int);
    constexpr unsigned int globalOVRLipSync_ovrLipSync_CreateContextEx_RVA = 0x006FC810;

    // engine2.dll+0x006FCBF0  (size 0x0)
    // managed: long (uint, long, int, int)
    // called from: NativeEngine.OVRLipSyncGlobal.ovrLipSync_SendSignal(context, signal, arg1, arg2)
    typedef __int64 (__cdecl* globalOVRLipSync_ovrLipSync_SendSignal_t)(unsigned int, __int64, int, int);
    constexpr unsigned int globalOVRLipSync_ovrLipSync_SendSignal_RVA = 0x006FCBF0;

    // engine2.dll+0x006FCB50  (size 0x17)
    // managed: long (uint, IntPtr, int, long, ref OVRLipSync.Frame)
    // called from: NativeEngine.OVRLipSyncGlobal.ovrLipSync_ProcessFrameEx(context, audioBuffer, sampleCount, dataType, frame)
    typedef __int64 (__cdecl* globalOVRLipSync_ovrLipSync_ProcessFrameEx_t)(unsigned int, void*, int, __int64, void*);
    constexpr unsigned int globalOVRLipSync_ovrLipSync_ProcessFrameEx_RVA = 0x006FCB50;

    // engine2.dll+0x001E0880  (size 0x1F)
    // managed: IntPtr ()
    // called from: NativeEngine.Steam.SteamHTMLSurface()
    typedef void* (__cdecl* globalSteam_SteamHTMLSurface_t)(void);
    constexpr unsigned int globalSteam_SteamHTMLSurface_RVA = 0x001E0880;

    // engine2.dll+0x001E08A0  (size 0x16)
    // managed: void ()
    // called from: NativeEngine.Steam.SteamAPI_RunCallbacks()
    typedef void (__cdecl* globalSteam_SteamAPI_RunCallbacks_t)(void);
    constexpr unsigned int globalSteam_SteamAPI_RunCallbacks_RVA = 0x001E08A0;

    // engine2.dll+0x001E08C0  (size 0x16)
    // managed: void ()
    // called from: NativeEngine.Steam.SteamGameServer_RunCallbacks()
    typedef void (__cdecl* globalSteam_SteamGameServer_RunCallbacks_t)(void);
    constexpr unsigned int globalSteam_SteamGameServer_RunCallbacks_RVA = 0x001E08C0;

    // engine2.dll+0x001E08E0  (size 0x1F)
    // managed: IntPtr ()
    // called from: NativeEngine.Steam.SteamUser()
    typedef void* (__cdecl* globalSteam_SteamUser_t)(void);
    constexpr unsigned int globalSteam_SteamUser_RVA = 0x001E08E0;

    // engine2.dll+0x001E0900  (size 0x1F)
    // managed: IntPtr ()
    // called from: NativeEngine.Steam.SteamFriends()
    typedef void* (__cdecl* globalSteam_SteamFriends_t)(void);
    constexpr unsigned int globalSteam_SteamFriends_RVA = 0x001E0900;

    // engine2.dll+0x001E0920  (size 0x1F)
    // managed: IntPtr ()
    // called from: NativeEngine.Steam.SteamNetworkingMessages()
    typedef void* (__cdecl* globalSteam_SteamNetworkingMessages_t)(void);
    constexpr unsigned int globalSteam_SteamNetworkingMessages_RVA = 0x001E0920;

    // engine2.dll+0x001E0940  (size 0x1F)
    // managed: IntPtr ()
    // called from: NativeEngine.Steam.SteamNetworkingUtils()
    typedef void* (__cdecl* globalSteam_SteamNetworkingUtils_t)(void);
    constexpr unsigned int globalSteam_SteamNetworkingUtils_RVA = 0x001E0940;

    // engine2.dll+0x001E0960  (size 0x1F)
    // managed: IntPtr ()
    // called from: NativeEngine.Steam.SteamMatchmaking()
    typedef void* (__cdecl* globalSteam_SteamMatchmaking_t)(void);
    constexpr unsigned int globalSteam_SteamMatchmaking_RVA = 0x001E0960;

    // engine2.dll+0x001E0980  (size 0x1F)
    // managed: IntPtr ()
    // called from: NativeEngine.Steam.SteamGameServer()
    typedef void* (__cdecl* globalSteam_SteamGameServer_t)(void);
    constexpr unsigned int globalSteam_SteamGameServer_RVA = 0x001E0980;

    // engine2.dll+0x001E09A0  (size 0x1F)
    // managed: IntPtr ()
    // called from: NativeEngine.Steam.SteamApps()
    typedef void* (__cdecl* globalSteam_SteamApps_t)(void);
    constexpr unsigned int globalSteam_SteamApps_RVA = 0x001E09A0;

    // engine2.dll+0x001E09C0  (size 0x1F)
    // managed: IntPtr ()
    // called from: NativeEngine.Steam.SteamUtils()
    typedef void* (__cdecl* globalSteam_SteamUtils_t)(void);
    constexpr unsigned int globalSteam_SteamUtils_RVA = 0x001E09C0;

    // engine2.dll+0x001E09E0  (size 0x18)
    // managed: int ()
    // called from: NativeEngine.Steam.SteamGameServer_BSecure()
    typedef int (__cdecl* globalSteam_SteamGameServer_BSecure_t)(void);
    constexpr unsigned int globalSteam_SteamGameServer_BSecure_RVA = 0x001E09E0;

    // engine2.dll+0x001E0A00  (size 0x16)
    // managed: ulong ()
    // called from: NativeEngine.Steam.SteamGameServer_GetSteamID()
    typedef unsigned __int64 (__cdecl* globalSteam_SteamGameServer_GetSteamID_t)(void);
    constexpr unsigned int globalSteam_SteamGameServer_GetSteamID_RVA = 0x001E0A00;

    // engine2.dll+0x001E0A20  (size 0x16)
    // managed: void ()
    // called from: NativeEngine.Steam.SteamGameServer_Shutdown()
    typedef void (__cdecl* globalSteam_SteamGameServer_Shutdown_t)(void);
    constexpr unsigned int globalSteam_SteamGameServer_Shutdown_RVA = 0x001E0A20;

    // engine2.dll+0x001E0A40  (size 0x16)
    // managed: void ()
    // called from: NativeEngine.Steam.SteamGameServer_ReleaseCurrentThreadMemory()
    typedef void (__cdecl* globalSteam_SteamGameServer_ReleaseCurrentThreadMemory_t)(void);
    constexpr unsigned int globalSteam_SteamGameServer_ReleaseCurrentThreadMemory_RVA = 0x001E0A40;

    // engine2.dll+0x001E0A60  (size 0x5B)
    // managed: IntPtr ()
    // called from: NativeEngine.Steam.SteamNetworkingSockets()
    typedef void* (__cdecl* globalSteam_SteamNetworkingSockets_t)(void);
    constexpr unsigned int globalSteam_SteamNetworkingSockets_RVA = 0x001E0A60;

    // engine2.dll+0x001E0AC0  (size 0x8A)
    // managed: void (int, int, IntPtr)
    // called from: NativeEngine.Steam.SteamGameServer_Init(gamePort, queryPort, serverVersion)
    typedef void (__cdecl* globalSteam_SteamGameServer_Init_t)(int, int, void*);
    constexpr unsigned int globalSteam_SteamGameServer_Init_RVA = 0x001E0AC0;

    // engine2.dll+0x001E2A10  (size 0x20)
    // managed: void ()
    // called from: NativeEngine.RenderDeviceManager.WriteVideoConfig()
    typedef void (__cdecl* Glue_RndrDvcMngr_WriteVideoConfig_t)(void);
    constexpr unsigned int Glue_RndrDvcMngr_WriteVideoConfig_RVA = 0x001E2A10;

    // engine2.dll+0x001E2A30  (size 0x20)
    // managed: void ()
    // called from: NativeEngine.RenderDeviceManager.ResetVideoConfig()
    typedef void (__cdecl* Glue_RndrDvcMngr_ResetVideoConfig_t)(void);
    constexpr unsigned int Glue_RndrDvcMngr_ResetVideoConfig_RVA = 0x001E2A30;

    // engine2.dll+0x001E2A50  (size 0x150)
    // managed: void (int, int, int, int, int, long)
    // called from: NativeEngine.RenderDeviceManager.ChangeVideoMode(fullscreen, noborder, vsync, width, height, multisample)
    typedef void (__cdecl* Glue_RndrDvcMngr_ChangeVideoMode_t)(int, int, int, int, int, __int64);
    constexpr unsigned int Glue_RndrDvcMngr_ChangeVideoMode_RVA = 0x001E2A50;

    // engine2.dll+0x001C1000  (size 0x8)
    // managed: int (VideoDisplayMode*, int, int)
    // called from: NativeEngine.RenderDeviceManager.GetDisplayModes(modes, max, windowed)
    typedef int (__cdecl* Glue_RndrDvcMngr_GetDisplayModes_t)(void*, int, int);
    constexpr unsigned int Glue_RndrDvcMngr_GetDisplayModes_RVA = 0x001C1000;

    // engine2.dll+0x001D01B0  (size 0x7F)
    // managed: void (IntPtr)
    // called from: NativeEngine.HAnimationGraph.DestroyStrongHandle()
    typedef void (__cdecl* IAnimationGraph_DestroyStrongHandle_t)(void*);
    constexpr unsigned int IAnimationGraph_DestroyStrongHandle_RVA = 0x001D01B0;

    // engine2.dll+0x001D0230  (size 0x26)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.HAnimationGraph.IsStrongHandleValid()
    typedef int (__cdecl* IAnimationGraph_IsStrongHandleValid_t)(void*);
    constexpr unsigned int IAnimationGraph_IsStrongHandleValid_RVA = 0x001D0230;

    // engine2.dll+0x001D0260  (size 0x20)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.HAnimationGraph.IsError()
    typedef int (__cdecl* IAnimationGraph_IsError_t)(void*);
    constexpr unsigned int IAnimationGraph_IsError_RVA = 0x001D0260;

    // engine2.dll+0x001D0280  (size 0x2C)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.HAnimationGraph.IsStrongHandleLoaded()
    typedef int (__cdecl* IAnimationGraph_IsStrongHandleLoaded_t)(void*);
    constexpr unsigned int IAnimationGraph_IsStrongHandleLoaded_RVA = 0x001D0280;

    // engine2.dll+0x001D02B0  (size 0x80)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.HAnimationGraph.CopyStrongHandle()
    typedef void* (__cdecl* IAnimationGraph_CopyStrongHandle_t)(void*);
    constexpr unsigned int IAnimationGraph_CopyStrongHandle_RVA = 0x001D02B0;

    // engine2.dll+0x001D0330  (size 0x12)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.HAnimationGraph.GetBindingPtr()
    typedef void* (__cdecl* IAnimationGraph_GetBindingPtr_t)(void*);
    constexpr unsigned int IAnimationGraph_GetBindingPtr_RVA = 0x001D0330;

    // engine2.dll+0x001E2DA0  (size 0x36)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.HAnimationGraph.GetResourceName()
    typedef void* (__cdecl* IAnimationGraph_GetResourceName_t)(void*);
    constexpr unsigned int IAnimationGraph_GetResourceName_RVA = 0x001E2DA0;

    // engine2.dll+0x001E2DE0  (size 0x2E)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.HAnimationGraph.GetParameterList()
    typedef void* (__cdecl* IAnimationGraph_GetParameterList_t)(void*);
    constexpr unsigned int IAnimationGraph_GetParameterList_RVA = 0x001E2DE0;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IAnimParameter.GetName()
    typedef void* (__cdecl* IAnimParameter_GetName_t)(void*);
    constexpr unsigned int IAnimParameter_GetName_RVA = 0x001C9700;

    // engine2.dll+0x001E2E40  (size 0x18)
    // managed: long (IntPtr)
    // called from: NativeEngine.IAnimParameter.GetParameterType()
    typedef __int64 (__cdecl* IAnimParameter_GetParameterType_t)(void*);
    constexpr unsigned int IAnimParameter_GetParameterType_RVA = 0x001E2E40;

    // engine2.dll+0x001E2E60  (size 0x27)
    // managed: NativeEngine.AnimVariant (IntPtr)
    // called from: NativeEngine.IAnimParameter.GetDefaultValue()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef NativeEngine.AnimVariant (__cdecl* IAnimParameter_GetDefaultValue_t)(void*);
    constexpr unsigned int IAnimParameter_GetDefaultValue_RVA = 0x001E2E60;

    // engine2.dll+0x001E2E90  (size 0x27)
    // managed: NativeEngine.AnimVariant (IntPtr)
    // called from: NativeEngine.IAnimParameter.GetMinValue()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef NativeEngine.AnimVariant (__cdecl* IAnimParameter_GetMinValue_t)(void*);
    constexpr unsigned int IAnimParameter_GetMinValue_RVA = 0x001E2E90;

    // engine2.dll+0x001E2EC0  (size 0x27)
    // managed: NativeEngine.AnimVariant (IntPtr)
    // called from: NativeEngine.IAnimParameter.GetMaxValue()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef NativeEngine.AnimVariant (__cdecl* IAnimParameter_GetMaxValue_t)(void*);
    constexpr unsigned int IAnimParameter_GetMaxValue_RVA = 0x001E2EC0;

    // engine2.dll+0x001E2EF0  (size 0x26)
    // managed: int (IntPtr)
    // called from: NativeEngine.IAnimParameter.GetNumOptionNames()
    typedef int (__cdecl* IAnimParameter_GetNumOptionNames_t)(void*);
    constexpr unsigned int IAnimParameter_GetNumOptionNames_RVA = 0x001E2EF0;

    // engine2.dll+0x001E2F20  (size 0x79)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.IAnimParameter.GetOptionName(nIndex)
    typedef void* (__cdecl* IAnimParameter_GetOptionName_t)(void*, int);
    constexpr unsigned int IAnimParameter_GetOptionName_RVA = 0x001E2F20;

    // engine2.dll+0x001E2FA0  (size 0x32)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IAnimParameterInstance.SetValue(val)
    typedef void (__cdecl* nmPrmtrnstnc_SetValue_t)(void*, int);
    constexpr unsigned int nmPrmtrnstnc_SetValue_RVA = 0x001E2FA0;

    // engine2.dll+0x001E2FE0  (size 0x29)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IAnimParameterInstance.SetValue(val)
    typedef void (__cdecl* nmPrmtrnstnc_SetValue_1_t)(void*, int);
    constexpr unsigned int nmPrmtrnstnc_SetValue_1_RVA = 0x001E2FE0;

    // engine2.dll+0x001E3010  (size 0x2B)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IAnimParameterInstance.SetValue(val)
    typedef void (__cdecl* nmPrmtrnstnc_SetValue_2_t)(void*, float);
    constexpr unsigned int nmPrmtrnstnc_SetValue_2_RVA = 0x001E3010;

    // engine2.dll+0x001E3040  (size 0x45)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IAnimParameterInstance.SetValue(val)
    typedef void (__cdecl* nmPrmtrnstnc_SetValue_3_t)(void*, void*);
    constexpr unsigned int nmPrmtrnstnc_SetValue_3_RVA = 0x001E3040;

    // engine2.dll+0x001E3090  (size 0x2F)
    // managed: void (IntPtr, Rotation*)
    // called from: NativeEngine.IAnimParameterInstance.SetValue(val)
    typedef void (__cdecl* nmPrmtrnstnc_SetValue_4_t)(void*, void*);
    constexpr unsigned int nmPrmtrnstnc_SetValue_4_RVA = 0x001E3090;

    // engine2.dll+0x001E30C0  (size 0x2D)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IAnimParameterInstance.SetEnumValue(val)
    typedef void (__cdecl* nmPrmtrnstnc_SetEnumValue_t)(void*, int);
    constexpr unsigned int nmPrmtrnstnc_SetEnumValue_RVA = 0x001E30C0;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IAnimParameterInstance.GetName()
    typedef void* (__cdecl* nmPrmtrnstnc_GetName_t)(void*);
    constexpr unsigned int nmPrmtrnstnc_GetName_RVA = 0x001C9700;

    // engine2.dll+0x001DAD50  (size 0x1E)
    // managed: int (IntPtr)
    // called from: NativeEngine.IAnimParameterInstance.IsAutoReset()
    typedef int (__cdecl* nmPrmtrnstnc_IsAutoReset_t)(void*);
    constexpr unsigned int nmPrmtrnstnc_IsAutoReset_RVA = 0x001DAD50;

    // engine2.dll+0x001E3120  (size 0x18)
    // managed: long (IntPtr)
    // called from: NativeEngine.IAnimParameterInstance.GetParameterType()
    typedef __int64 (__cdecl* nmPrmtrnstnc_GetParameterType_t)(void*);
    constexpr unsigned int nmPrmtrnstnc_GetParameterType_RVA = 0x001E3120;

    // engine2.dll+0x001D8910  (size 0x15)
    // managed: int (IntPtr)
    // called from: NativeEngine.IAnimParameterList.Count()
    typedef int (__cdecl* nmPrmtrLst_Count_t)(void*);
    constexpr unsigned int nmPrmtrLst_Count_RVA = 0x001D8910;

    // engine2.dll+0x001CABA0  (size 0x16)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.IAnimParameterList.GetParameter(index)
    typedef void* (__cdecl* nmPrmtrLst_GetParameter_t)(void*, int);
    constexpr unsigned int nmPrmtrLst_GetParameter_RVA = 0x001CABA0;

    // engine2.dll+0x001E3140  (size 0x5C)
    // managed: IntPtr (IntPtr, IntPtr)
    // called from: NativeEngine.IAnimParameterList.GetParameter(name)
    typedef void* (__cdecl* nmPrmtrLst_GetParameter_1_t)(void*, void*);
    constexpr unsigned int nmPrmtrLst_GetParameter_1_RVA = 0x001E3140;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IAsyncResourceDataRequest.GetFileName()
    typedef void* (__cdecl* syncRsrcDtRqst_GetFileName_t)(void*);
    constexpr unsigned int syncRsrcDtRqst_GetFileName_RVA = 0x001C9700;

    // engine2.dll+0x001DACF0  (size 0x16)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IAsyncResourceDataRequest.GetResultBuffer()
    typedef void* (__cdecl* syncRsrcDtRqst_GetResultBuffer_t)(void*);
    constexpr unsigned int syncRsrcDtRqst_GetResultBuffer_RVA = 0x001DACF0;

    // engine2.dll+0x001CAB20  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.IAsyncResourceDataRequest.GetResultBufferSize()
    typedef __int64 (__cdecl* syncRsrcDtRqst_GetResultBufferSize_t)(void*);
    constexpr unsigned int syncRsrcDtRqst_GetResultBufferSize_RVA = 0x001CAB20;

    // engine2.dll+0x003BCF20  (size 0x151)
    // managed: int (int, int, int, long, int)
    // called from: NativeEngine.ImageLoader.GetMemRequired(width, height, depth, imageFormat, mipmap)
    typedef int (__cdecl* ImageLoader_GetMemRequired_t)(int, int, int, __int64, int);
    constexpr unsigned int ImageLoader_GetMemRequired_RVA = 0x003BCF20;

    // engine2.dll+0x003BCF20  (size 0x151)
    // managed: int (int, int, int, int, long)
    // called from: NativeEngine.ImageLoader.GetMemRequired(width, height, depth, mipmaps, imageFormat)
    typedef int (__cdecl* ImageLoader_GetMemRequired_1_t)(int, int, int, int, __int64);
    constexpr unsigned int ImageLoader_GetMemRequired_1_RVA = 0x003BCF20;

    // engine2.dll+0x001E3230  (size 0x3D)
    // managed: int (IntPtr, long, IntPtr, long, int, int, int, int)
    // called from: NativeEngine.ImageLoader.ConvertImageFormat(src, srcImageFormat, dst, dstImageFormat, width, height, srcStride, dstStride)
    typedef int (__cdecl* ImageLoader_ConvertImageFormat_t)(void*, __int64, void*, __int64, int, int, int, int);
    constexpr unsigned int ImageLoader_ConvertImageFormat_RVA = 0x001E3230;

    // engine2.dll+0x001D01B0  (size 0x7F)
    // managed: void (IntPtr)
    // called from: NativeEngine.IMaterial.DestroyStrongHandle()
    typedef void (__cdecl* IMaterial2_DestroyStrongHandle_t)(void*);
    constexpr unsigned int IMaterial2_DestroyStrongHandle_RVA = 0x001D01B0;

    // engine2.dll+0x001D0230  (size 0x26)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.IMaterial.IsStrongHandleValid()
    typedef int (__cdecl* IMaterial2_IsStrongHandleValid_t)(void*);
    constexpr unsigned int IMaterial2_IsStrongHandleValid_RVA = 0x001D0230;

    // engine2.dll+0x001D0260  (size 0x20)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.IMaterial.IsError()
    typedef int (__cdecl* IMaterial2_IsError_t)(void*);
    constexpr unsigned int IMaterial2_IsError_RVA = 0x001D0260;

    // engine2.dll+0x001D0280  (size 0x2C)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.IMaterial.IsStrongHandleLoaded()
    typedef int (__cdecl* IMaterial2_IsStrongHandleLoaded_t)(void*);
    constexpr unsigned int IMaterial2_IsStrongHandleLoaded_RVA = 0x001D0280;

    // engine2.dll+0x001D02B0  (size 0x80)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.IMaterial.CopyStrongHandle()
    typedef void* (__cdecl* IMaterial2_CopyStrongHandle_t)(void*);
    constexpr unsigned int IMaterial2_CopyStrongHandle_RVA = 0x001D02B0;

    // engine2.dll+0x001D0330  (size 0x12)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.IMaterial.GetBindingPtr()
    typedef void* (__cdecl* IMaterial2_GetBindingPtr_t)(void*);
    constexpr unsigned int IMaterial2_GetBindingPtr_RVA = 0x001D0330;

    // engine2.dll+0x001E3270  (size 0x2D)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IMaterial.GetName()
    typedef void* (__cdecl* IMaterial2_GetName_t)(void*);
    constexpr unsigned int IMaterial2_GetName_RVA = 0x001E3270;

    // engine2.dll+0x001E32A0  (size 0x2E)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IMaterial.GetNameWithMod()
    typedef void* (__cdecl* IMaterial2_GetNameWithMod_t)(void*);
    constexpr unsigned int IMaterial2_GetNameWithMod_RVA = 0x001E32A0;

    // engine2.dll+0x001E32D0  (size 0x2E)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.IMaterial.GetSimilarityKey()
    typedef unsigned __int64 (__cdecl* IMaterial2_GetSimilarityKey_t)(void*);
    constexpr unsigned int IMaterial2_GetSimilarityKey_RVA = 0x001E32D0;

    // engine2.dll+0x001E3300  (size 0x37)
    // managed: int (IntPtr)
    // called from: NativeEngine.IMaterial.IsLoaded()
    typedef int (__cdecl* IMaterial2_IsLoaded_t)(void*);
    constexpr unsigned int IMaterial2_IsLoaded_RVA = 0x001E3300;

    // engine2.dll+0x001E3340  (size 0x3F)
    // managed: IntPtr (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.IMaterial.GetMode(token)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void* (__cdecl* IMaterial2_GetMode_t)(void*, Sandbox.StringToken);
    constexpr unsigned int IMaterial2_GetMode_RVA = 0x001E3340;

    // engine2.dll+0x001E3380  (size 0x3B)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IMaterial.GetMode()
    typedef void* (__cdecl* IMaterial2_GetMode_1_t)(void*);
    constexpr unsigned int IMaterial2_GetMode_1_RVA = 0x001E3380;

    // engine2.dll+0x001E33C0  (size 0x32)
    // managed: IntPtr (IntPtr, IntPtr)
    // called from: NativeEngine.IMaterial.GetMode(layer)
    typedef void* (__cdecl* IMaterial2_GetMode_2_t)(void*, void*);
    constexpr unsigned int IMaterial2_GetMode_2_RVA = 0x001E33C0;

    // engine2.dll+0x001E3400  (size 0x31)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IMaterial.GetRenderAttributes()
    typedef void* (__cdecl* IMaterial2_GetRenderAttributes_t)(void*);
    constexpr unsigned int IMaterial2_GetRenderAttributes_RVA = 0x001E3400;

    // engine2.dll+0x001E3440  (size 0x2F)
    // managed: void (IntPtr)
    // called from: NativeEngine.IMaterial.RecreateAllStaticConstantAndCommandBuffers()
    typedef void (__cdecl* IMaterial2_RecreateAllStaticConstantAndCommandBuffers_t)(void*);
    constexpr unsigned int IMaterial2_RecreateAllStaticConstantAndCommandBuffers_RVA = 0x001E3440;

    // engine2.dll+0x001E3470  (size 0x61)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IMaterial.GetFirstTextureAttribute()
    typedef void* (__cdecl* IMaterial2_GetFirstTextureAttribute_t)(void*);
    constexpr unsigned int IMaterial2_GetFirstTextureAttribute_RVA = 0x001E3470;

    // engine2.dll+0x001E34E0  (size 0x55)
    // managed: int (IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.IMaterial.GetBoolAttributeOrDefault(name, i)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef int (__cdecl* IMaterial2_GetBoolAttributeOrDefault_t)(void*, Sandbox.StringToken, int);
    constexpr unsigned int IMaterial2_GetBoolAttributeOrDefault_RVA = 0x001E34E0;

    // engine2.dll+0x001E3540  (size 0x45)
    // managed: int (IntPtr, Sandbox.StringToken, int)
    // called from: NativeEngine.IMaterial.GetIntAttributeOrDefault(name, i)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef int (__cdecl* IMaterial2_GetIntAttributeOrDefault_t)(void*, Sandbox.StringToken, int);
    constexpr unsigned int IMaterial2_GetIntAttributeOrDefault_RVA = 0x001E3540;

    // engine2.dll+0x001E3590  (size 0x65)
    // managed: float (IntPtr, Sandbox.StringToken, float)
    // called from: NativeEngine.IMaterial.GetFloatAttributeOrDefault(name, f)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef float (__cdecl* IMaterial2_GetFloatAttributeOrDefault_t)(void*, Sandbox.StringToken, float);
    constexpr unsigned int IMaterial2_GetFloatAttributeOrDefault_RVA = 0x001E3590;

    // engine2.dll+0x001E3600  (size 0x9D)
    // managed: IntPtr (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.IMaterial.GetTextureAttributeOrDefault(name)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void* (__cdecl* IMaterial2_GetTextureAttributeOrDefault_t)(void*, Sandbox.StringToken);
    constexpr unsigned int IMaterial2_GetTextureAttributeOrDefault_RVA = 0x001E3600;

    // engine2.dll+0x001E36A0  (size 0x3A)
    // managed: int (IntPtr, IntPtr)
    // called from: NativeEngine.IMaterial.HasParam(name)
    typedef int (__cdecl* IMaterial2_HasParam_t)(void*, void*);
    constexpr unsigned int IMaterial2_HasParam_RVA = 0x001E36A0;

    // engine2.dll+0x001E36E0  (size 0x2F)
    // managed: void (IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.IMaterial.Set(name, val)
    typedef void (__cdecl* IMaterial2_Set_t)(void*, void*, void*);
    constexpr unsigned int IMaterial2_Set_RVA = 0x001E36E0;

    // engine2.dll+0x001E3710  (size 0x39)
    // managed: IntPtr (IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.IMaterial.GetString(name, defaultValue)
    typedef void* (__cdecl* IMaterial2_GetString_t)(void*, void*, void*);
    constexpr unsigned int IMaterial2_GetString_RVA = 0x001E3710;

    // engine2.dll+0x001E3750  (size 0x3F)
    // managed: void (IntPtr, IntPtr, Vector4*)
    // called from: NativeEngine.IMaterial.Set(name, value)
    typedef void (__cdecl* IMaterial2_Set_1_t)(void*, void*, void*);
    constexpr unsigned int IMaterial2_Set_1_RVA = 0x001E3750;

    // engine2.dll+0x001E3790  (size 0x3E)
    // managed: Vector4 (IntPtr, IntPtr)
    // called from: NativeEngine.IMaterial.GetVector4(name)
    typedef Vector4 (__cdecl* IMaterial2_GetVector4_t)(void*, void*);
    constexpr unsigned int IMaterial2_GetVector4_RVA = 0x001E3790;

    // engine2.dll+0x001E37D0  (size 0x5B)
    // managed: void (IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.IMaterial.Set(name, value)
    typedef void (__cdecl* IMaterial2_Set_2_t)(void*, void*, void*);
    constexpr unsigned int IMaterial2_Set_2_RVA = 0x001E37D0;

    // engine2.dll+0x001E3830  (size 0x74)
    // managed: IntPtr (IntPtr, IntPtr)
    // called from: NativeEngine.IMaterial.GetTexture(name)
    typedef void* (__cdecl* IMaterial2_GetTexture_t)(void*, void*);
    constexpr unsigned int IMaterial2_GetTexture_RVA = 0x001E3830;

    // engine2.dll+0x001E38B0  (size 0x34)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IMaterial.SetEdited(b)
    typedef void (__cdecl* IMaterial2_SetEdited_t)(void*, int);
    constexpr unsigned int IMaterial2_SetEdited_RVA = 0x001E38B0;

    // engine2.dll+0x001E38F0  (size 0x3A)
    // managed: int (IntPtr)
    // called from: NativeEngine.IMaterial.IsEdited()
    typedef int (__cdecl* IMaterial2_IsEdited_t)(void*);
    constexpr unsigned int IMaterial2_IsEdited_RVA = 0x001E38F0;

    // engine2.dll+0x001E3930  (size 0x42)
    // managed: void (IntPtr)
    // called from: NativeEngine.IMaterial.ReloadStaticCombos()
    typedef void (__cdecl* IMaterial2_ReloadStaticCombos_t)(void*);
    constexpr unsigned int IMaterial2_ReloadStaticCombos_RVA = 0x001E3930;

    // engine2.dll+0x001E3980  (size 0x11C)
    // managed: int (IntPtr)
    // called from: NativeEngine.IMaterial.GetPhysicsSurfaceProperties()
    typedef int (__cdecl* IMaterial2_GetPhysicsSurfaceProperties_t)(void*);
    constexpr unsigned int IMaterial2_GetPhysicsSurfaceProperties_RVA = 0x001E3980;

    // engine2.dll+0x001E3AA0  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysAggregateInstance.WakeUp()
    typedef void (__cdecl* Physggrgtnstnc_WakeUp_t)(void*);
    constexpr unsigned int Physggrgtnstnc_WakeUp_RVA = 0x001E3AA0;

    // engine2.dll+0x001E3AC0  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysAggregateInstance.PutToSleep()
    typedef void (__cdecl* Physggrgtnstnc_PutToSleep_t)(void*);
    constexpr unsigned int Physggrgtnstnc_PutToSleep_RVA = 0x001E3AC0;

    // engine2.dll+0x001E3AE0  (size 0x21)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysAggregateInstance.IsAsleep()
    typedef int (__cdecl* Physggrgtnstnc_IsAsleep_t)(void*);
    constexpr unsigned int Physggrgtnstnc_IsAsleep_RVA = 0x001E3AE0;

    // engine2.dll+0x001CAE20  (size 0x16)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysAggregateInstance.SetVelocity(v)
    typedef void (__cdecl* Physggrgtnstnc_SetVelocity_t)(void*, void*);
    constexpr unsigned int Physggrgtnstnc_SetVelocity_RVA = 0x001CAE20;

    // engine2.dll+0x001DACF0  (size 0x16)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysAggregateInstance.AddVelocity(v)
    typedef void (__cdecl* Physggrgtnstnc_AddVelocity_t)(void*, void*);
    constexpr unsigned int Physggrgtnstnc_AddVelocity_RVA = 0x001DACF0;

    // engine2.dll+0x001CAB20  (size 0x16)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysAggregateInstance.SetAngularVelocity(v)
    typedef void (__cdecl* Physggrgtnstnc_SetAngularVelocity_t)(void*, void*);
    constexpr unsigned int Physggrgtnstnc_SetAngularVelocity_RVA = 0x001CAB20;

    // engine2.dll+0x001CAB60  (size 0x16)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysAggregateInstance.AddAngularVelocity(v)
    typedef void (__cdecl* Physggrgtnstnc_AddAngularVelocity_t)(void*, void*);
    constexpr unsigned int Physggrgtnstnc_AddAngularVelocity_RVA = 0x001CAB60;

    // engine2.dll+0x001CAB80  (size 0x16)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysAggregateInstance.GetBodyCount()
    typedef int (__cdecl* Physggrgtnstnc_GetBodyCount_t)(void*);
    constexpr unsigned int Physggrgtnstnc_GetBodyCount_RVA = 0x001CAB80;

    // engine2.dll+0x001E3B10  (size 0x2F)
    // managed: int (IntPtr, int)
    // called from: NativeEngine.IPhysAggregateInstance.GetBodyHandle(i)
    typedef int (__cdecl* Physggrgtnstnc_GetBodyHandle_t)(void*, int);
    constexpr unsigned int Physggrgtnstnc_GetBodyHandle_RVA = 0x001E3B10;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.IPhysAggregateInstance.GetBodyName(i)
    typedef void* (__cdecl* Physggrgtnstnc_GetBodyName_t)(void*, int);
    constexpr unsigned int Physggrgtnstnc_GetBodyName_RVA = 0x001C9700;

    // engine2.dll+0x001CAF80  (size 0x19)
    // managed: uint (IntPtr, int)
    // called from: NativeEngine.IPhysAggregateInstance.GetBodyNameHash(i)
    typedef unsigned int (__cdecl* Physggrgtnstnc_GetBodyNameHash_t)(void*, int);
    constexpr unsigned int Physggrgtnstnc_GetBodyNameHash_RVA = 0x001CAF80;

    // engine2.dll+0x001E3B70  (size 0x32)
    // managed: int (IntPtr, int)
    // called from: NativeEngine.IPhysAggregateInstance.GetBodyByNameHash(i)
    typedef int (__cdecl* Physggrgtnstnc_GetBodyByNameHash_t)(void*, int);
    constexpr unsigned int Physggrgtnstnc_GetBodyByNameHash_RVA = 0x001E3B70;

    // engine2.dll+0x001CAFC0  (size 0x19)
    // managed: int (IntPtr, IntPtr)
    // called from: NativeEngine.IPhysAggregateInstance.GetBodyIndex(body)
    typedef int (__cdecl* Physggrgtnstnc_GetBodyIndex_t)(void*, void*);
    constexpr unsigned int Physggrgtnstnc_GetBodyIndex_RVA = 0x001CAFC0;

    // engine2.dll+0x001E3BB0  (size 0x32)
    // managed: int (IntPtr, IntPtr)
    // called from: NativeEngine.IPhysAggregateInstance.FindBodyByName(name)
    typedef int (__cdecl* Physggrgtnstnc_FindBodyByName_t)(void*, void*);
    constexpr unsigned int Physggrgtnstnc_FindBodyByName_RVA = 0x001E3BB0;

    // engine2.dll+0x001DAD30  (size 0x16)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysAggregateInstance.GetJointCount()
    typedef int (__cdecl* Physggrgtnstnc_GetJointCount_t)(void*);
    constexpr unsigned int Physggrgtnstnc_GetJointCount_RVA = 0x001DAD30;

    // engine2.dll+0x001E3BF0  (size 0x2C)
    // managed: int (IntPtr, int)
    // called from: NativeEngine.IPhysAggregateInstance.GetJointHandle(nIndex)
    typedef int (__cdecl* Physggrgtnstnc_GetJointHandle_t)(void*, int);
    constexpr unsigned int Physggrgtnstnc_GetJointHandle_RVA = 0x001E3BF0;

    // engine2.dll+0x001CAC90  (size 0x16)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.IPhysAggregateInstance.RemoveJoint(pJoint)
    typedef void (__cdecl* Physggrgtnstnc_RemoveJoint_t)(void*, void*);
    constexpr unsigned int Physggrgtnstnc_RemoveJoint_RVA = 0x001CAC90;

    // engine2.dll+0x001E3C20  (size 0x2A)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.IPhysAggregateInstance.GetOrigin()
    typedef Vector3 (__cdecl* Physggrgtnstnc_GetOrigin_t)(void*);
    constexpr unsigned int Physggrgtnstnc_GetOrigin_RVA = 0x001E3C20;

    // engine2.dll+0x001E3C50  (size 0x2A)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.IPhysAggregateInstance.GetMassCenter()
    typedef Vector3 (__cdecl* Physggrgtnstnc_GetMassCenter_t)(void*);
    constexpr unsigned int Physggrgtnstnc_GetMassCenter_RVA = 0x001E3C50;

    // engine2.dll+0x001E3C80  (size 0x19)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.IPhysAggregateInstance.SetSurfaceProperties(name)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* Physggrgtnstnc_SetSurfaceProperties_t)(void*, Sandbox.StringToken);
    constexpr unsigned int Physggrgtnstnc_SetSurfaceProperties_RVA = 0x001E3C80;

    // engine2.dll+0x001E3CA0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysAggregateInstance.GetTotalMass()
    typedef float (__cdecl* Physggrgtnstnc_GetTotalMass_t)(void*);
    constexpr unsigned int Physggrgtnstnc_GetTotalMass_RVA = 0x001E3CA0;

    // engine2.dll+0x001E3CC0  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysAggregateInstance.SetTotalMass(flMass)
    typedef void (__cdecl* Physggrgtnstnc_SetTotalMass_t)(void*, float);
    constexpr unsigned int Physggrgtnstnc_SetTotalMass_RVA = 0x001E3CC0;

    // engine2.dll+0x001E3CE0  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysAggregateInstance.SetLinearDamping(flLinearDamping)
    typedef void (__cdecl* Physggrgtnstnc_SetLinearDamping_t)(void*, float);
    constexpr unsigned int Physggrgtnstnc_SetLinearDamping_RVA = 0x001E3CE0;

    // engine2.dll+0x001E3D00  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysAggregateInstance.SetAngularDamping(flAngularDamping)
    typedef void (__cdecl* Physggrgtnstnc_SetAngularDamping_t)(void*, float);
    constexpr unsigned int Physggrgtnstnc_SetAngularDamping_RVA = 0x001E3D00;

    // engine2.dll+0x001E3D20  (size 0x32)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysAggregateInstance.GetWorld()
    typedef int (__cdecl* Physggrgtnstnc_GetWorld_t)(void*);
    constexpr unsigned int Physggrgtnstnc_GetWorld_RVA = 0x001E3D20;

    // engine2.dll+0x001E3D60  (size 0x2F)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetWorld()
    typedef int (__cdecl* IPhysicsBody_GetWorld_t)(void*);
    constexpr unsigned int IPhysicsBody_GetWorld_RVA = 0x001E3D60;

    // engine2.dll+0x001CB000  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsBody.SetGravityScale(f)
    typedef void (__cdecl* IPhysicsBody_SetGravityScale_t)(void*, float);
    constexpr unsigned int IPhysicsBody_SetGravityScale_RVA = 0x001CB000;

    // engine2.dll+0x001E3D90  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetGravityScale()
    typedef float (__cdecl* IPhysicsBody_GetGravityScale_t)(void*);
    constexpr unsigned int IPhysicsBody_GetGravityScale_RVA = 0x001E3D90;

    // engine2.dll+0x001E3DB0  (size 0x21)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsBody.IsGravityEnabled()
    typedef int (__cdecl* IPhysicsBody_IsGravityEnabled_t)(void*);
    constexpr unsigned int IPhysicsBody_IsGravityEnabled_RVA = 0x001E3DB0;

    // engine2.dll+0x001E3DE0  (size 0x1E)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IPhysicsBody.EnableGravity(value)
    typedef void (__cdecl* IPhysicsBody_EnableGravity_t)(void*, int);
    constexpr unsigned int IPhysicsBody_EnableGravity_RVA = 0x001E3DE0;

    // engine2.dll+0x001E3E00  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsBody.SetMass(f)
    typedef void (__cdecl* IPhysicsBody_SetMass_t)(void*, float);
    constexpr unsigned int IPhysicsBody_SetMass_RVA = 0x001E3E00;

    // engine2.dll+0x001E3AA0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetMass()
    typedef float (__cdecl* IPhysicsBody_GetMass_t)(void*);
    constexpr unsigned int IPhysicsBody_GetMass_RVA = 0x001E3AA0;

    // engine2.dll+0x001E3E20  (size 0x2A)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetMassCenter()
    typedef Vector3 (__cdecl* IPhysicsBody_GetMassCenter_t)(void*);
    constexpr unsigned int IPhysicsBody_GetMassCenter_RVA = 0x001E3E20;

    // engine2.dll+0x001E3E50  (size 0x2A)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetLocalMassCenter()
    typedef Vector3 (__cdecl* IPhysicsBody_GetLocalMassCenter_t)(void*);
    constexpr unsigned int IPhysicsBody_GetLocalMassCenter_RVA = 0x001E3E50;

    // engine2.dll+0x001E3E80  (size 0x19)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsBody.SetLocalMassCenter(v)
    typedef void (__cdecl* IPhysicsBody_SetLocalMassCenter_t)(void*, void*);
    constexpr unsigned int IPhysicsBody_SetLocalMassCenter_RVA = 0x001E3E80;

    // engine2.dll+0x001E3EA0  (size 0x1E)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IPhysicsBody.SetOverrideMassCenter(bOverride)
    typedef void (__cdecl* IPhysicsBody_SetOverrideMassCenter_t)(void*, int);
    constexpr unsigned int IPhysicsBody_SetOverrideMassCenter_RVA = 0x001E3EA0;

    // engine2.dll+0x001E3EC0  (size 0x21)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetOverrideMassCenter()
    typedef int (__cdecl* IPhysicsBody_GetOverrideMassCenter_t)(void*);
    constexpr unsigned int IPhysicsBody_GetOverrideMassCenter_RVA = 0x001E3EC0;

    // engine2.dll+0x001E3EF0  (size 0x19)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsBody.SetPosition(v)
    typedef void (__cdecl* IPhysicsBody_SetPosition_t)(void*, void*);
    constexpr unsigned int IPhysicsBody_SetPosition_RVA = 0x001E3EF0;

    // engine2.dll+0x001E3F10  (size 0x2A)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetPosition()
    typedef Vector3 (__cdecl* IPhysicsBody_GetPosition_t)(void*);
    constexpr unsigned int IPhysicsBody_GetPosition_RVA = 0x001E3F10;

    // engine2.dll+0x001E3CA0  (size 0x19)
    // managed: void (IntPtr, Rotation*)
    // called from: NativeEngine.IPhysicsBody.SetOrientation(q)
    typedef void (__cdecl* IPhysicsBody_SetOrientation_t)(void*, void*);
    constexpr unsigned int IPhysicsBody_SetOrientation_RVA = 0x001E3CA0;

    // engine2.dll+0x001E3F40  (size 0x2A)
    // managed: Rotation (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetOrientation()
    typedef Rotation (__cdecl* IPhysicsBody_GetOrientation_t)(void*);
    constexpr unsigned int IPhysicsBody_GetOrientation_RVA = 0x001E3F40;

    // engine2.dll+0x001E3D00  (size 0x19)
    // managed: void (IntPtr, Vector3*, Rotation*)
    // called from: NativeEngine.IPhysicsBody.SetTransform(v, q)
    typedef void (__cdecl* IPhysicsBody_SetTransform_t)(void*, void*, void*);
    constexpr unsigned int IPhysicsBody_SetTransform_RVA = 0x001E3D00;

    // engine2.dll+0x001E3F70  (size 0xDE)
    // managed: Transform (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetTransform()
    typedef Transform (__cdecl* IPhysicsBody_GetTransform_t)(void*);
    constexpr unsigned int IPhysicsBody_GetTransform_RVA = 0x001E3F70;

    // engine2.dll+0x001E4050  (size 0x19)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsBody.SetLinearVelocity(v)
    typedef void (__cdecl* IPhysicsBody_SetLinearVelocity_t)(void*, void*);
    constexpr unsigned int IPhysicsBody_SetLinearVelocity_RVA = 0x001E4050;

    // engine2.dll+0x001E4070  (size 0x2A)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetLinearVelocity()
    typedef Vector3 (__cdecl* IPhysicsBody_GetLinearVelocity_t)(void*);
    constexpr unsigned int IPhysicsBody_GetLinearVelocity_RVA = 0x001E4070;

    // engine2.dll+0x001E40A0  (size 0x2A)
    // managed: Vector3 (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsBody.GetVelocityAtPoint(v)
    typedef Vector3 (__cdecl* IPhysicsBody_GetVelocityAtPoint_t)(void*, void*);
    constexpr unsigned int IPhysicsBody_GetVelocityAtPoint_RVA = 0x001E40A0;

    // engine2.dll+0x001E40D0  (size 0x19)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsBody.AddLinearVelocity(v)
    typedef void (__cdecl* IPhysicsBody_AddLinearVelocity_t)(void*, void*);
    constexpr unsigned int IPhysicsBody_AddLinearVelocity_RVA = 0x001E40D0;

    // engine2.dll+0x001E40F0  (size 0x19)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsBody.SetAngularVelocity(v)
    typedef void (__cdecl* IPhysicsBody_SetAngularVelocity_t)(void*, void*);
    constexpr unsigned int IPhysicsBody_SetAngularVelocity_RVA = 0x001E40F0;

    // engine2.dll+0x001E4110  (size 0x2A)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetAngularVelocity()
    typedef Vector3 (__cdecl* IPhysicsBody_GetAngularVelocity_t)(void*);
    constexpr unsigned int IPhysicsBody_GetAngularVelocity_RVA = 0x001E4110;

    // engine2.dll+0x001E4140  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysicsBody.Wake()
    typedef void (__cdecl* IPhysicsBody_Wake_t)(void*);
    constexpr unsigned int IPhysicsBody_Wake_RVA = 0x001E4140;

    // engine2.dll+0x001E4160  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysicsBody.Sleep()
    typedef void (__cdecl* IPhysicsBody_Sleep_t)(void*);
    constexpr unsigned int IPhysicsBody_Sleep_RVA = 0x001E4160;

    // engine2.dll+0x001E4180  (size 0x21)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsBody.IsSleeping()
    typedef int (__cdecl* IPhysicsBody_IsSleeping_t)(void*);
    constexpr unsigned int IPhysicsBody_IsSleeping_RVA = 0x001E4180;

    // engine2.dll+0x001E41B0  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysicsBody.EnableAutoSleeping()
    typedef void (__cdecl* IPhysicsBody_EnableAutoSleeping_t)(void*);
    constexpr unsigned int IPhysicsBody_EnableAutoSleeping_RVA = 0x001E41B0;

    // engine2.dll+0x001E41D0  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysicsBody.DisableAutoSleeping()
    typedef void (__cdecl* IPhysicsBody_DisableAutoSleeping_t)(void*);
    constexpr unsigned int IPhysicsBody_DisableAutoSleeping_RVA = 0x001E41D0;

    // engine2.dll+0x001E41F0  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsBody.SetSleepThreshold(threshold)
    typedef void (__cdecl* IPhysicsBody_SetSleepThreshold_t)(void*, float);
    constexpr unsigned int IPhysicsBody_SetSleepThreshold_RVA = 0x001E41F0;

    // engine2.dll+0x001E4210  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetSleepThreshold()
    typedef float (__cdecl* IPhysicsBody_GetSleepThreshold_t)(void*);
    constexpr unsigned int IPhysicsBody_GetSleepThreshold_RVA = 0x001E4210;

    // engine2.dll+0x001E4230  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysicsBody.EnableTouchEvents()
    typedef void (__cdecl* IPhysicsBody_EnableTouchEvents_t)(void*);
    constexpr unsigned int IPhysicsBody_EnableTouchEvents_RVA = 0x001E4230;

    // engine2.dll+0x001E4250  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysicsBody.DisableTouchEvents()
    typedef void (__cdecl* IPhysicsBody_DisableTouchEvents_t)(void*);
    constexpr unsigned int IPhysicsBody_DisableTouchEvents_RVA = 0x001E4250;

    // engine2.dll+0x001E4270  (size 0x21)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsBody.IsTouchEventEnabled()
    typedef int (__cdecl* IPhysicsBody_IsTouchEventEnabled_t)(void*);
    constexpr unsigned int IPhysicsBody_IsTouchEventEnabled_RVA = 0x001E4270;

    // engine2.dll+0x001DC310  (size 0x17)
    // managed: long (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetType_Native()
    typedef __int64 (__cdecl* IPhysicsBody_GetType_t)(void*);
    constexpr unsigned int IPhysicsBody_GetType_RVA = 0x001DC310;

    // engine2.dll+0x001DACF0  (size 0x16)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.IPhysicsBody.SetType(type)
    typedef void (__cdecl* IPhysicsBody_SetType_t)(void*, __int64);
    constexpr unsigned int IPhysicsBody_SetType_RVA = 0x001DACF0;

    // engine2.dll+0x001CAB60  (size 0x16)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetShapeCount()
    typedef int (__cdecl* IPhysicsBody_GetShapeCount_t)(void*);
    constexpr unsigned int IPhysicsBody_GetShapeCount_RVA = 0x001CAB60;

    // engine2.dll+0x001E42A0  (size 0x2F)
    // managed: int (IntPtr, int)
    // called from: NativeEngine.IPhysicsBody.GetShape(nShape)
    typedef int (__cdecl* IPhysicsBody_GetShape_t)(void*, int);
    constexpr unsigned int IPhysicsBody_GetShape_RVA = 0x001E42A0;

    // engine2.dll+0x001E42D0  (size 0x2F)
    // managed: int (IntPtr, Vector3*, float)
    // called from: NativeEngine.IPhysicsBody.AddSphereShape(vCenter, flRadius)
    typedef int (__cdecl* IPhysicsBody_AddSphereShape_t)(void*, void*, float);
    constexpr unsigned int IPhysicsBody_AddSphereShape_RVA = 0x001E42D0;

    // engine2.dll+0x001E4300  (size 0x2F)
    // managed: int (IntPtr, Vector3*, Vector3*, float)
    // called from: NativeEngine.IPhysicsBody.AddCapsuleShape(vCenter1, vCenter2, flRadius)
    typedef int (__cdecl* IPhysicsBody_AddCapsuleShape_t)(void*, void*, void*, float);
    constexpr unsigned int IPhysicsBody_AddCapsuleShape_RVA = 0x001E4300;

    // engine2.dll+0x001E4330  (size 0x2F)
    // managed: int (IntPtr, Vector3*, Rotation*, Vector3*)
    // called from: NativeEngine.IPhysicsBody.AddBoxShape(position, rotation, extent)
    typedef int (__cdecl* IPhysicsBody_AddBoxShape_t)(void*, void*, void*, void*);
    constexpr unsigned int IPhysicsBody_AddBoxShape_RVA = 0x001E4330;

    // engine2.dll+0x001E4360  (size 0x3A)
    // managed: int (IntPtr, Vector3*, Rotation*, int, IntPtr)
    // called from: NativeEngine.IPhysicsBody.AddHullShape(position, rotation, numVertices, vertices)
    typedef int (__cdecl* IPhysicsBody_AddHullShape_t)(void*, void*, void*, int, void*);
    constexpr unsigned int IPhysicsBody_AddHullShape_RVA = 0x001E4360;

    // engine2.dll+0x001E43A0  (size 0x2F)
    // managed: int (IntPtr, IntPtr, Transform*)
    // called from: NativeEngine.IPhysicsBody.AddHullShape(hull, xform)
    typedef int (__cdecl* IPhysicsBody_AddHullShape_1_t)(void*, void*, void*);
    constexpr unsigned int IPhysicsBody_AddHullShape_1_RVA = 0x001E43A0;

    // engine2.dll+0x001E43D0  (size 0x2F)
    // managed: int (IntPtr, IntPtr, Transform*)
    // called from: NativeEngine.IPhysicsBody.AddHullShape(mesh, xform)
    typedef int (__cdecl* IPhysicsBody_AddHullShape_2_t)(void*, void*, void*);
    constexpr unsigned int IPhysicsBody_AddHullShape_2_RVA = 0x001E43D0;

    // engine2.dll+0x001E4400  (size 0x45)
    // managed: int (IntPtr, int, IntPtr, int, IntPtr, int)
    // called from: NativeEngine.IPhysicsBody.AddMeshShape(numVertices, vertices, numIndices, indices, nMaterialCount)
    typedef int (__cdecl* IPhysicsBody_AddMeshShape_t)(void*, int, void*, int, void*, int);
    constexpr unsigned int IPhysicsBody_AddMeshShape_RVA = 0x001E4400;

    // engine2.dll+0x001E4450  (size 0x2F)
    // managed: int (IntPtr, IntPtr, Transform*, int)
    // called from: NativeEngine.IPhysicsBody.AddMeshShape(mesh, xform, nMaterialCount)
    typedef int (__cdecl* IPhysicsBody_AddMeshShape_1_t)(void*, void*, void*, int);
    constexpr unsigned int IPhysicsBody_AddMeshShape_1_RVA = 0x001E4450;

    // engine2.dll+0x001E4480  (size 0x61)
    // managed: int (IntPtr, IntPtr, IntPtr, int, int, float, float, int)
    // called from: NativeEngine.IPhysicsBody.AddHeightFieldShape(pHeights, pMaterials, sizeX, sizeY, sizeScale, heightScale, nMaterialCount)
    typedef int (__cdecl* IPhysicsBody_AddHeightFieldShape_t)(void*, void*, void*, int, int, float, float, int);
    constexpr unsigned int IPhysicsBody_AddHeightFieldShape_RVA = 0x001E4480;

    // engine2.dll+0x001CAF80  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.IPhysicsBody.RemoveShape(pShape)
    typedef void (__cdecl* IPhysicsBody_RemoveShape_t)(void*, void*);
    constexpr unsigned int IPhysicsBody_RemoveShape_RVA = 0x001CAF80;

    // engine2.dll+0x001CAFA0  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysicsBody.PurgeShapes()
    typedef void (__cdecl* IPhysicsBody_PurgeShapes_t)(void*);
    constexpr unsigned int IPhysicsBody_PurgeShapes_RVA = 0x001CAFA0;

    // engine2.dll+0x001E44F0  (size 0x19)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsBody.ApplyLinearImpulse(impulse)
    typedef void (__cdecl* IPhysicsBody_ApplyLinearImpulse_t)(void*, void*);
    constexpr unsigned int IPhysicsBody_ApplyLinearImpulse_RVA = 0x001E44F0;

    // engine2.dll+0x001E4510  (size 0x19)
    // managed: void (IntPtr, Vector3*, Vector3*)
    // called from: NativeEngine.IPhysicsBody.ApplyLinearImpulseAtWorldSpace(impulse, pos)
    typedef void (__cdecl* IPhysicsBody_ApplyLinearImpulseAtWorldSpace_t)(void*, void*, void*);
    constexpr unsigned int IPhysicsBody_ApplyLinearImpulseAtWorldSpace_RVA = 0x001E4510;

    // engine2.dll+0x001E4530  (size 0x19)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsBody.ApplyAngularImpulse(impulse)
    typedef void (__cdecl* IPhysicsBody_ApplyAngularImpulse_t)(void*, void*);
    constexpr unsigned int IPhysicsBody_ApplyAngularImpulse_RVA = 0x001E4530;

    // engine2.dll+0x001E4550  (size 0x19)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsBody.ApplyForce(F)
    typedef void (__cdecl* IPhysicsBody_ApplyForce_t)(void*, void*);
    constexpr unsigned int IPhysicsBody_ApplyForce_RVA = 0x001E4550;

    // engine2.dll+0x001E4570  (size 0x19)
    // managed: void (IntPtr, Vector3*, Vector3*)
    // called from: NativeEngine.IPhysicsBody.ApplyForceAt(F, r)
    typedef void (__cdecl* IPhysicsBody_ApplyForceAt_t)(void*, void*, void*);
    constexpr unsigned int IPhysicsBody_ApplyForceAt_RVA = 0x001E4570;

    // engine2.dll+0x001E4590  (size 0x19)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsBody.ApplyTorque(M)
    typedef void (__cdecl* IPhysicsBody_ApplyTorque_t)(void*, void*);
    constexpr unsigned int IPhysicsBody_ApplyTorque_RVA = 0x001E4590;

    // engine2.dll+0x001E45B0  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysicsBody.ClearForces()
    typedef void (__cdecl* IPhysicsBody_ClearForces_t)(void*);
    constexpr unsigned int IPhysicsBody_ClearForces_RVA = 0x001E45B0;

    // engine2.dll+0x001E45D0  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysicsBody.ClearTorque()
    typedef void (__cdecl* IPhysicsBody_ClearTorque_t)(void*);
    constexpr unsigned int IPhysicsBody_ClearTorque_RVA = 0x001E45D0;

    // engine2.dll+0x001E45F0  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysicsBody.Enable()
    typedef void (__cdecl* IPhysicsBody_Enable_t)(void*);
    constexpr unsigned int IPhysicsBody_Enable_RVA = 0x001E45F0;

    // engine2.dll+0x001E4610  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysicsBody.Disable()
    typedef void (__cdecl* IPhysicsBody_Disable_t)(void*);
    constexpr unsigned int IPhysicsBody_Disable_RVA = 0x001E4610;

    // engine2.dll+0x001E4630  (size 0x21)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsBody.IsEnabled()
    typedef int (__cdecl* IPhysicsBody_IsEnabled_t)(void*);
    constexpr unsigned int IPhysicsBody_IsEnabled_RVA = 0x001E4630;

    // engine2.dll+0x001E4660  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysicsBody.BuildMass()
    typedef void (__cdecl* IPhysicsBody_BuildMass_t)(void*);
    constexpr unsigned int IPhysicsBody_BuildMass_RVA = 0x001E4660;

    // engine2.dll+0x001E4680  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsBody.SetLinearDamping(d)
    typedef void (__cdecl* IPhysicsBody_SetLinearDamping_t)(void*, float);
    constexpr unsigned int IPhysicsBody_SetLinearDamping_RVA = 0x001E4680;

    // engine2.dll+0x001E46A0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetLinearDamping()
    typedef float (__cdecl* IPhysicsBody_GetLinearDamping_t)(void*);
    constexpr unsigned int IPhysicsBody_GetLinearDamping_RVA = 0x001E46A0;

    // engine2.dll+0x001E46C0  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsBody.SetAngularDamping(d)
    typedef void (__cdecl* IPhysicsBody_SetAngularDamping_t)(void*, float);
    constexpr unsigned int IPhysicsBody_SetAngularDamping_RVA = 0x001E46C0;

    // engine2.dll+0x001E46E0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetAngularDamping()
    typedef float (__cdecl* IPhysicsBody_GetAngularDamping_t)(void*);
    constexpr unsigned int IPhysicsBody_GetAngularDamping_RVA = 0x001E46E0;

    // engine2.dll+0x001E4700  (size 0x2A)
    // managed: BBox (IntPtr)
    // called from: NativeEngine.IPhysicsBody.BuildBounds()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* IPhysicsBody_BuildBounds_t)(void*);
    constexpr unsigned int IPhysicsBody_BuildBounds_RVA = 0x001E4700;

    // engine2.dll+0x001E4730  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetDensity()
    typedef float (__cdecl* IPhysicsBody_GetDensity_t)(void*);
    constexpr unsigned int IPhysicsBody_GetDensity_RVA = 0x001E4730;

    // engine2.dll+0x001E4750  (size 0x2A)
    // managed: Vector3 (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsBody.GetClosestPoint(vPoint)
    typedef Vector3 (__cdecl* IPhysicsBody_GetClosestPoint_t)(void*, void*);
    constexpr unsigned int IPhysicsBody_GetClosestPoint_RVA = 0x001E4750;

    // engine2.dll+0x001E4780  (size 0x19)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.IPhysicsBody.SetMaterialIndex(name)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* IPhysicsBody_SetMaterialIndex_t)(void*, Sandbox.StringToken);
    constexpr unsigned int IPhysicsBody_SetMaterialIndex_RVA = 0x001E4780;

    // engine2.dll+0x001E47A0  (size 0x32)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetAggregate()
    typedef int (__cdecl* IPhysicsBody_GetAggregate_t)(void*);
    constexpr unsigned int IPhysicsBody_GetAggregate_RVA = 0x001E47A0;

    // engine2.dll+0x001E47E0  (size 0x19)
    // managed: void (IntPtr, Vector3*, Rotation*, float)
    // called from: NativeEngine.IPhysicsBody.SetTargetTransform(vTargetPosition, vTargetAngles, flTimeOffset)
    typedef void (__cdecl* IPhysicsBody_SetTargetTransform_t)(void*, void*, void*, float);
    constexpr unsigned int IPhysicsBody_SetTargetTransform_RVA = 0x001E47E0;

    // engine2.dll+0x001E4800  (size 0x59)
    // managed: int (IntPtr, IntPtr, Transform*)
    // called from: NativeEngine.IPhysicsBody.CheckOverlap(body, transform)
    typedef int (__cdecl* IPhysicsBody_CheckOverlap_t)(void*, void*, void*);
    constexpr unsigned int IPhysicsBody_CheckOverlap_RVA = 0x001E4800;

    // engine2.dll+0x001E4860  (size 0x6A)
    // managed: int (IntPtr, IntPtr, Transform*, ref Vector3, ref float)
    // called from: NativeEngine.IPhysicsBody.ComputePenetration(body, transform, direction, distance)
    typedef int (__cdecl* IPhysicsBody_ComputePenetration_t)(void*, void*, void*, void*, void*);
    constexpr unsigned int IPhysicsBody_ComputePenetration_RVA = 0x001E4860;

    // engine2.dll+0x001E48D0  (size 0x2A)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetLocalInertiaVector()
    typedef Vector3 (__cdecl* IPhysicsBody_GetLocalInertiaVector_t)(void*);
    constexpr unsigned int IPhysicsBody_GetLocalInertiaVector_RVA = 0x001E48D0;

    // engine2.dll+0x001E4900  (size 0x2A)
    // managed: Rotation (IntPtr)
    // called from: NativeEngine.IPhysicsBody.GetLocalInertiaOrientation()
    typedef Rotation (__cdecl* IPhysicsBody_GetLocalInertiaOrientation_t)(void*);
    constexpr unsigned int IPhysicsBody_GetLocalInertiaOrientation_RVA = 0x001E4900;

    // engine2.dll+0x001E4930  (size 0x19)
    // managed: void (IntPtr, Vector3*, Rotation*)
    // called from: NativeEngine.IPhysicsBody.SetLocalInertia(vInertia, qRotation)
    typedef void (__cdecl* IPhysicsBody_SetLocalInertia_t)(void*, void*, void*);
    constexpr unsigned int IPhysicsBody_SetLocalInertia_RVA = 0x001E4930;

    // engine2.dll+0x001E4950  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysicsBody.ResetLocalInertia()
    typedef void (__cdecl* IPhysicsBody_ResetLocalInertia_t)(void*);
    constexpr unsigned int IPhysicsBody_ResetLocalInertia_RVA = 0x001E4950;

    // engine2.dll+0x001E4970  (size 0x26)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsBody.ManagedObject()
    typedef int (__cdecl* IPhysicsBody_ManagedObject_t)(void*);
    constexpr unsigned int IPhysicsBody_ManagedObject_RVA = 0x001E4970;

    // engine2.dll+0x001E49A0  (size 0x5A)
    // managed: void (IntPtr, int, int, int, int, int, int)
    // called from: NativeEngine.IPhysicsBody.SetMotionLocks(x, y, z, pitch, yaw, roll)
    typedef void (__cdecl* IPhysicsBody_SetMotionLocks_t)(void*, int, int, int, int, int, int);
    constexpr unsigned int IPhysicsBody_SetMotionLocks_RVA = 0x001E49A0;

    // engine2.dll+0x001E4A00  (size 0x28)
    // managed: int (IntPtr, IntPtr, int)
    // called from: NativeEngine.IPhysicsBody.IsTouching(pBody, bTriggers)
    typedef int (__cdecl* IPhysicsBody_IsTouching_t)(void*, void*, int);
    constexpr unsigned int IPhysicsBody_IsTouching_RVA = 0x001E4A00;

    // engine2.dll+0x001E4A30  (size 0x28)
    // managed: int (IntPtr, IntPtr, int)
    // called from: NativeEngine.IPhysicsBody.IsTouching(pShape, bTriggers)
    typedef int (__cdecl* IPhysicsBody_IsTouching_1_t)(void*, void*, int);
    constexpr unsigned int IPhysicsBody_IsTouching_1_RVA = 0x001E4A30;

    // engine2.dll+0x001E4A60  (size 0x1E)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IPhysicsBody.SetTrigger(trigger)
    typedef void (__cdecl* IPhysicsBody_SetTrigger_t)(void*, int);
    constexpr unsigned int IPhysicsBody_SetTrigger_RVA = 0x001E4A60;

    // engine2.dll+0x001E4A80  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysicsBody.ResetProxy()
    typedef void (__cdecl* IPhysicsBody_ResetProxy_t)(void*);
    constexpr unsigned int IPhysicsBody_ResetProxy_RVA = 0x001E4A80;

    // engine2.dll+0x001E4AA0  (size 0x1E)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IPhysicsBody.SetBullet(bEnabled)
    typedef void (__cdecl* IPhysicsBody_SetBullet_t)(void*, int);
    constexpr unsigned int IPhysicsBody_SetBullet_RVA = 0x001E4AA0;

    // engine2.dll+0x001E4AC0  (size 0x61)
    // managed: void (IntPtr, Vector3*, Vector3*, float, float, float, Vector3*, Vector3*, float)
    // called from: NativeEngine.IPhysicsBody.ApplyBuoyancyImpulse(planeOrigin, planeNormal, fluidDensity, linearDrag, angularDrag, fluidVelocity, gravity, dt)
    typedef void (__cdecl* IPhysicsBody_ApplyBuoyancyImpulse_t)(void*, void*, void*, float, float, float, void*, void*, float);
    constexpr unsigned int IPhysicsBody_ApplyBuoyancyImpulse_RVA = 0x001E4AC0;

    // engine2.dll+0x001E4B30  (size 0x2F)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.GetWorld()
    typedef int (__cdecl* IPhysicsJoint_GetWorld_t)(void*);
    constexpr unsigned int IPhysicsJoint_GetWorld_RVA = 0x001E4B30;

    // engine2.dll+0x001E4B60  (size 0x2F)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.GetBody1()
    typedef int (__cdecl* IPhysicsJoint_GetBody1_t)(void*);
    constexpr unsigned int IPhysicsJoint_GetBody1_RVA = 0x001E4B60;

    // engine2.dll+0x001E4B90  (size 0x2F)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.GetBody2()
    typedef int (__cdecl* IPhysicsJoint_GetBody2_t)(void*);
    constexpr unsigned int IPhysicsJoint_GetBody2_RVA = 0x001E4B90;

    // engine2.dll+0x001CAB80  (size 0x16)
    // managed: void (IntPtr, ref Vector3, ref Rotation)
    // called from: NativeEngine.IPhysicsJoint.GetLocalFrameA(position, rotation)
    typedef void (__cdecl* IPhysicsJoint_GetLocalFrameA_t)(void*, void*, void*);
    constexpr unsigned int IPhysicsJoint_GetLocalFrameA_RVA = 0x001CAB80;

    // engine2.dll+0x001CABA0  (size 0x16)
    // managed: void (IntPtr, ref Vector3, ref Rotation)
    // called from: NativeEngine.IPhysicsJoint.GetLocalFrameB(position, rotation)
    typedef void (__cdecl* IPhysicsJoint_GetLocalFrameB_t)(void*, void*, void*);
    constexpr unsigned int IPhysicsJoint_GetLocalFrameB_RVA = 0x001CABA0;

    // engine2.dll+0x001D1860  (size 0x16)
    // managed: void (IntPtr, Vector3*, Rotation*)
    // called from: NativeEngine.IPhysicsJoint.SetLocalFrameA(position, rotation)
    typedef void (__cdecl* IPhysicsJoint_SetLocalFrameA_t)(void*, void*, void*);
    constexpr unsigned int IPhysicsJoint_SetLocalFrameA_RVA = 0x001D1860;

    // engine2.dll+0x001CABE0  (size 0x16)
    // managed: void (IntPtr, Vector3*, Rotation*)
    // called from: NativeEngine.IPhysicsJoint.SetLocalFrameB(position, rotation)
    typedef void (__cdecl* IPhysicsJoint_SetLocalFrameB_t)(void*, void*, void*);
    constexpr unsigned int IPhysicsJoint_SetLocalFrameB_RVA = 0x001CABE0;

    // engine2.dll+0x001E4BC0  (size 0x1B)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IPhysicsJoint.SetEnableCollision(bEnabled)
    typedef void (__cdecl* IPhysicsJoint_SetEnableCollision_t)(void*, int);
    constexpr unsigned int IPhysicsJoint_SetEnableCollision_RVA = 0x001E4BC0;

    // engine2.dll+0x001E4BE0  (size 0x1E)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.IsCollisionEnabled()
    typedef int (__cdecl* IPhysicsJoint_IsCollisionEnabled_t)(void*);
    constexpr unsigned int IPhysicsJoint_IsCollisionEnabled_RVA = 0x001E4BE0;

    // engine2.dll+0x001E4C00  (size 0x17)
    // managed: long (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.GetType_Native()
    typedef __int64 (__cdecl* IPhysicsJoint_GetType_t)(void*);
    constexpr unsigned int IPhysicsJoint_GetType_RVA = 0x001E4C00;

    // engine2.dll+0x001E4C20  (size 0x30)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsJoint.SetLinearSpring(vec)
    typedef void (__cdecl* IPhysicsJoint_SetLinearSpring_t)(void*, void*);
    constexpr unsigned int IPhysicsJoint_SetLinearSpring_RVA = 0x001E4C20;

    // engine2.dll+0x001E4C50  (size 0x27)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.GetLinearSpring()
    typedef Vector3 (__cdecl* IPhysicsJoint_GetLinearSpring_t)(void*);
    constexpr unsigned int IPhysicsJoint_GetLinearSpring_RVA = 0x001E4C50;

    // engine2.dll+0x001E4C80  (size 0x33)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsJoint.SetAngularSpring(vec)
    typedef void (__cdecl* IPhysicsJoint_SetAngularSpring_t)(void*, void*);
    constexpr unsigned int IPhysicsJoint_SetAngularSpring_RVA = 0x001E4C80;

    // engine2.dll+0x001E4CC0  (size 0x2A)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.GetAngularSpring()
    typedef Vector3 (__cdecl* IPhysicsJoint_GetAngularSpring_t)(void*);
    constexpr unsigned int IPhysicsJoint_GetAngularSpring_RVA = 0x001E4CC0;

    // engine2.dll+0x001CAF60  (size 0x19)
    // managed: void (IntPtr, float, float)
    // called from: NativeEngine.IPhysicsJoint.SetAngularMotor(targetVelocity, maxTorque)
    typedef void (__cdecl* IPhysicsJoint_SetAngularMotor_t)(void*, float, float);
    constexpr unsigned int IPhysicsJoint_SetAngularMotor_RVA = 0x001CAF60;

    // engine2.dll+0x001CAF80  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.SetMinLength(f)
    typedef void (__cdecl* IPhysicsJoint_SetMinLength_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_SetMinLength_RVA = 0x001CAF80;

    // engine2.dll+0x001CAFA0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.GetMinLength()
    typedef float (__cdecl* IPhysicsJoint_GetMinLength_t)(void*);
    constexpr unsigned int IPhysicsJoint_GetMinLength_RVA = 0x001CAFA0;

    // engine2.dll+0x001CAFC0  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.SetMaxLength(f)
    typedef void (__cdecl* IPhysicsJoint_SetMaxLength_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_SetMaxLength_RVA = 0x001CAFC0;

    // engine2.dll+0x001CAFE0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.GetMaxLength()
    typedef float (__cdecl* IPhysicsJoint_GetMaxLength_t)(void*);
    constexpr unsigned int IPhysicsJoint_GetMaxLength_RVA = 0x001CAFE0;

    // engine2.dll+0x001CB000  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.SetMinForce(f)
    typedef void (__cdecl* IPhysicsJoint_SetMinForce_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_SetMinForce_RVA = 0x001CB000;

    // engine2.dll+0x001E3D90  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.GetMinForce()
    typedef float (__cdecl* IPhysicsJoint_GetMinForce_t)(void*);
    constexpr unsigned int IPhysicsJoint_GetMinForce_RVA = 0x001E3D90;

    // engine2.dll+0x001CB020  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.SetMaxForce(f)
    typedef void (__cdecl* IPhysicsJoint_SetMaxForce_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_SetMaxForce_RVA = 0x001CB020;

    // engine2.dll+0x001E4CF0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.GetMaxForce()
    typedef float (__cdecl* IPhysicsJoint_GetMaxForce_t)(void*);
    constexpr unsigned int IPhysicsJoint_GetMaxForce_RVA = 0x001E4CF0;

    // engine2.dll+0x001CB070  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.SetFriction(f)
    typedef void (__cdecl* IPhysicsJoint_SetFriction_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_SetFriction_RVA = 0x001CB070;

    // engine2.dll+0x001E4D10  (size 0x35)
    // managed: void (IntPtr, IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsJoint.SetLimit(name, limit)
    typedef void (__cdecl* IPhysicsJoint_SetLimit_t)(void*, void*, void*);
    constexpr unsigned int IPhysicsJoint_SetLimit_RVA = 0x001E4D10;

    // engine2.dll+0x001E4D50  (size 0x20)
    // managed: void (IntPtr, IntPtr, int)
    // called from: NativeEngine.IPhysicsJoint.SetLimitEnabled(name, state)
    typedef void (__cdecl* IPhysicsJoint_SetLimitEnabled_t)(void*, void*, int);
    constexpr unsigned int IPhysicsJoint_SetLimitEnabled_RVA = 0x001E4D50;

    // engine2.dll+0x001E3AC0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.GetAngle()
    typedef float (__cdecl* IPhysicsJoint_GetAngle_t)(void*);
    constexpr unsigned int IPhysicsJoint_GetAngle_RVA = 0x001E3AC0;

    // engine2.dll+0x001E4D70  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.GetLinearImpulse()
    typedef float (__cdecl* IPhysicsJoint_GetLinearImpulse_t)(void*);
    constexpr unsigned int IPhysicsJoint_GetLinearImpulse_RVA = 0x001E4D70;

    // engine2.dll+0x001E4D90  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.GetAngularImpulse()
    typedef float (__cdecl* IPhysicsJoint_GetAngularImpulse_t)(void*);
    constexpr unsigned int IPhysicsJoint_GetAngularImpulse_RVA = 0x001E4D90;

    // engine2.dll+0x001E4DB0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.GetMaxLinearImpulse()
    typedef float (__cdecl* IPhysicsJoint_GetMaxLinearImpulse_t)(void*);
    constexpr unsigned int IPhysicsJoint_GetMaxLinearImpulse_RVA = 0x001E4DB0;

    // engine2.dll+0x001E3E80  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.GetMaxAngularImpulse()
    typedef float (__cdecl* IPhysicsJoint_GetMaxAngularImpulse_t)(void*);
    constexpr unsigned int IPhysicsJoint_GetMaxAngularImpulse_RVA = 0x001E3E80;

    // engine2.dll+0x001E4DD0  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.SetMaxLinearImpulse(flMaxLinearImpulse)
    typedef void (__cdecl* IPhysicsJoint_SetMaxLinearImpulse_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_SetMaxLinearImpulse_RVA = 0x001E4DD0;

    // engine2.dll+0x001E4DF0  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.SetMaxAngularImpulse(flMaxAngularImpulse)
    typedef void (__cdecl* IPhysicsJoint_SetMaxAngularImpulse_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_SetMaxAngularImpulse_RVA = 0x001E4DF0;

    // engine2.dll+0x001E4660  (size 0x19)
    // managed: void (IntPtr, Vector3*, float)
    // called from: NativeEngine.IPhysicsJoint.SetMotorVelocity(velocity, maxTorque)
    typedef void (__cdecl* IPhysicsJoint_SetMotorVelocity_t)(void*, void*, float);
    constexpr unsigned int IPhysicsJoint_SetMotorVelocity_RVA = 0x001E4660;

    // engine2.dll+0x001E3EF0  (size 0x19)
    // managed: void (IntPtr, Rotation*, float, float)
    // called from: NativeEngine.IPhysicsJoint.SetTargetRotation(rotation, hertz, damping)
    typedef void (__cdecl* IPhysicsJoint_SetTargetRotation_t)(void*, void*, float, float);
    constexpr unsigned int IPhysicsJoint_SetTargetRotation_RVA = 0x001E3EF0;

    // engine2.dll+0x001E4E10  (size 0x19)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsJoint.Motor_SetLinearVelocity(velocity)
    typedef void (__cdecl* IPhysicsJoint_Motor_SetLinearVelocity_t)(void*, void*);
    constexpr unsigned int IPhysicsJoint_Motor_SetLinearVelocity_RVA = 0x001E4E10;

    // engine2.dll+0x001E3CA0  (size 0x19)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsJoint.Motor_SetAngularVelocity(velocity)
    typedef void (__cdecl* IPhysicsJoint_Motor_SetAngularVelocity_t)(void*, void*);
    constexpr unsigned int IPhysicsJoint_Motor_SetAngularVelocity_RVA = 0x001E3CA0;

    // engine2.dll+0x001E3CC0  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Motor_SetMaxVelocityForce(maxForce)
    typedef void (__cdecl* IPhysicsJoint_Motor_SetMaxVelocityForce_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Motor_SetMaxVelocityForce_RVA = 0x001E3CC0;

    // engine2.dll+0x001E3CE0  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Motor_SetMaxVelocityTorque(maxTorque)
    typedef void (__cdecl* IPhysicsJoint_Motor_SetMaxVelocityTorque_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Motor_SetMaxVelocityTorque_RVA = 0x001E3CE0;

    // engine2.dll+0x001E3D00  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Motor_SetLinearHertz(hertz)
    typedef void (__cdecl* IPhysicsJoint_Motor_SetLinearHertz_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Motor_SetLinearHertz_RVA = 0x001E3D00;

    // engine2.dll+0x001E3C80  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Motor_SetLinearDampingRatio(damping)
    typedef void (__cdecl* IPhysicsJoint_Motor_SetLinearDampingRatio_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Motor_SetLinearDampingRatio_RVA = 0x001E3C80;

    // engine2.dll+0x001E4050  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Motor_SetAngularHertz(hertz)
    typedef void (__cdecl* IPhysicsJoint_Motor_SetAngularHertz_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Motor_SetAngularHertz_RVA = 0x001E4050;

    // engine2.dll+0x001E40D0  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Motor_SetAngularDampingRatio(damping)
    typedef void (__cdecl* IPhysicsJoint_Motor_SetAngularDampingRatio_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Motor_SetAngularDampingRatio_RVA = 0x001E40D0;

    // engine2.dll+0x001E4E30  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Motor_SetMaxSpringForce(maxForce)
    typedef void (__cdecl* IPhysicsJoint_Motor_SetMaxSpringForce_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Motor_SetMaxSpringForce_RVA = 0x001E4E30;

    // engine2.dll+0x001E4E50  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Motor_SetMaxSpringTorque(maxTorque)
    typedef void (__cdecl* IPhysicsJoint_Motor_SetMaxSpringTorque_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Motor_SetMaxSpringTorque_RVA = 0x001E4E50;

    // engine2.dll+0x001E4E70  (size 0x2A)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Motor_GetLinearVelocity()
    typedef Vector3 (__cdecl* IPhysicsJoint_Motor_GetLinearVelocity_t)(void*);
    constexpr unsigned int IPhysicsJoint_Motor_GetLinearVelocity_RVA = 0x001E4E70;

    // engine2.dll+0x001E4EA0  (size 0x2A)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Motor_GetAngularVelocity()
    typedef Vector3 (__cdecl* IPhysicsJoint_Motor_GetAngularVelocity_t)(void*);
    constexpr unsigned int IPhysicsJoint_Motor_GetAngularVelocity_RVA = 0x001E4EA0;

    // engine2.dll+0x001E4ED0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Motor_GetMaxVelocityForce()
    typedef float (__cdecl* IPhysicsJoint_Motor_GetMaxVelocityForce_t)(void*);
    constexpr unsigned int IPhysicsJoint_Motor_GetMaxVelocityForce_RVA = 0x001E4ED0;

    // engine2.dll+0x001E4680  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Motor_GetMaxVelocityTorque()
    typedef float (__cdecl* IPhysicsJoint_Motor_GetMaxVelocityTorque_t)(void*);
    constexpr unsigned int IPhysicsJoint_Motor_GetMaxVelocityTorque_RVA = 0x001E4680;

    // engine2.dll+0x001E46A0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Motor_GetLinearHertz()
    typedef float (__cdecl* IPhysicsJoint_Motor_GetLinearHertz_t)(void*);
    constexpr unsigned int IPhysicsJoint_Motor_GetLinearHertz_RVA = 0x001E46A0;

    // engine2.dll+0x001E46C0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Motor_GetLinearDampingRatio()
    typedef float (__cdecl* IPhysicsJoint_Motor_GetLinearDampingRatio_t)(void*);
    constexpr unsigned int IPhysicsJoint_Motor_GetLinearDampingRatio_RVA = 0x001E46C0;

    // engine2.dll+0x001E46E0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Motor_GetAngularHertz()
    typedef float (__cdecl* IPhysicsJoint_Motor_GetAngularHertz_t)(void*);
    constexpr unsigned int IPhysicsJoint_Motor_GetAngularHertz_RVA = 0x001E46E0;

    // engine2.dll+0x001E44F0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Motor_GetAngularDampingRatio()
    typedef float (__cdecl* IPhysicsJoint_Motor_GetAngularDampingRatio_t)(void*);
    constexpr unsigned int IPhysicsJoint_Motor_GetAngularDampingRatio_RVA = 0x001E44F0;

    // engine2.dll+0x001E4510  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Motor_GetMaxSpringForce()
    typedef float (__cdecl* IPhysicsJoint_Motor_GetMaxSpringForce_t)(void*);
    constexpr unsigned int IPhysicsJoint_Motor_GetMaxSpringForce_RVA = 0x001E4510;

    // engine2.dll+0x001E4530  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Motor_GetMaxSpringTorque()
    typedef float (__cdecl* IPhysicsJoint_Motor_GetMaxSpringTorque_t)(void*);
    constexpr unsigned int IPhysicsJoint_Motor_GetMaxSpringTorque_RVA = 0x001E4530;

    // engine2.dll+0x001E4EF0  (size 0x1E)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IPhysicsJoint.Wheel_EnableSuspension(flag)
    typedef void (__cdecl* IPhysicsJoint_Wheel_EnableSuspension_t)(void*, int);
    constexpr unsigned int IPhysicsJoint_Wheel_EnableSuspension_RVA = 0x001E4EF0;

    // engine2.dll+0x001E4F10  (size 0x21)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_IsSuspensionEnabled()
    typedef int (__cdecl* IPhysicsJoint_Wheel_IsSuspensionEnabled_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_IsSuspensionEnabled_RVA = 0x001E4F10;

    // engine2.dll+0x001E4590  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Wheel_SetSuspensionHertz(hertz)
    typedef void (__cdecl* IPhysicsJoint_Wheel_SetSuspensionHertz_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Wheel_SetSuspensionHertz_RVA = 0x001E4590;

    // engine2.dll+0x001E45B0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_GetSuspensionHertz()
    typedef float (__cdecl* IPhysicsJoint_Wheel_GetSuspensionHertz_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_GetSuspensionHertz_RVA = 0x001E45B0;

    // engine2.dll+0x001E45D0  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Wheel_SetSuspensionDampingRatio(dampingRatio)
    typedef void (__cdecl* IPhysicsJoint_Wheel_SetSuspensionDampingRatio_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Wheel_SetSuspensionDampingRatio_RVA = 0x001E45D0;

    // engine2.dll+0x001E45F0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_GetSuspensionDampingRatio()
    typedef float (__cdecl* IPhysicsJoint_Wheel_GetSuspensionDampingRatio_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_GetSuspensionDampingRatio_RVA = 0x001E45F0;

    // engine2.dll+0x001E4F40  (size 0x1E)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IPhysicsJoint.Wheel_EnableSuspensionLimit(flag)
    typedef void (__cdecl* IPhysicsJoint_Wheel_EnableSuspensionLimit_t)(void*, int);
    constexpr unsigned int IPhysicsJoint_Wheel_EnableSuspensionLimit_RVA = 0x001E4F40;

    // engine2.dll+0x001E4630  (size 0x21)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_IsSuspensionLimitEnabled()
    typedef int (__cdecl* IPhysicsJoint_Wheel_IsSuspensionLimitEnabled_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_IsSuspensionLimitEnabled_RVA = 0x001E4630;

    // engine2.dll+0x001E41B0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_GetLowerSuspensionLimit()
    typedef float (__cdecl* IPhysicsJoint_Wheel_GetLowerSuspensionLimit_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_GetLowerSuspensionLimit_RVA = 0x001E41B0;

    // engine2.dll+0x001E41D0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_GetUpperSuspensionLimit()
    typedef float (__cdecl* IPhysicsJoint_Wheel_GetUpperSuspensionLimit_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_GetUpperSuspensionLimit_RVA = 0x001E41D0;

    // engine2.dll+0x001E4F60  (size 0x19)
    // managed: void (IntPtr, float, float)
    // called from: NativeEngine.IPhysicsJoint.Wheel_SetSuspensionLimits(lower, upper)
    typedef void (__cdecl* IPhysicsJoint_Wheel_SetSuspensionLimits_t)(void*, float, float);
    constexpr unsigned int IPhysicsJoint_Wheel_SetSuspensionLimits_RVA = 0x001E4F60;

    // engine2.dll+0x001E4F80  (size 0x1E)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IPhysicsJoint.Wheel_EnableSpinMotor(flag)
    typedef void (__cdecl* IPhysicsJoint_Wheel_EnableSpinMotor_t)(void*, int);
    constexpr unsigned int IPhysicsJoint_Wheel_EnableSpinMotor_RVA = 0x001E4F80;

    // engine2.dll+0x001E4FA0  (size 0x21)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_IsSpinMotorEnabled()
    typedef int (__cdecl* IPhysicsJoint_Wheel_IsSpinMotorEnabled_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_IsSpinMotorEnabled_RVA = 0x001E4FA0;

    // engine2.dll+0x001E4160  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Wheel_SetSpinMotorSpeed(speed)
    typedef void (__cdecl* IPhysicsJoint_Wheel_SetSpinMotorSpeed_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Wheel_SetSpinMotorSpeed_RVA = 0x001E4160;

    // engine2.dll+0x001E4140  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_GetSpinMotorSpeed()
    typedef float (__cdecl* IPhysicsJoint_Wheel_GetSpinMotorSpeed_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_GetSpinMotorSpeed_RVA = 0x001E4140;

    // engine2.dll+0x001E4FD0  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Wheel_SetMaxSpinTorque(torque)
    typedef void (__cdecl* IPhysicsJoint_Wheel_SetMaxSpinTorque_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Wheel_SetMaxSpinTorque_RVA = 0x001E4FD0;

    // engine2.dll+0x001E4FF0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_GetMaxSpinTorque()
    typedef float (__cdecl* IPhysicsJoint_Wheel_GetMaxSpinTorque_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_GetMaxSpinTorque_RVA = 0x001E4FF0;

    // engine2.dll+0x001E5010  (size 0x1E)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IPhysicsJoint.Wheel_EnableSteering(flag)
    typedef void (__cdecl* IPhysicsJoint_Wheel_EnableSteering_t)(void*, int);
    constexpr unsigned int IPhysicsJoint_Wheel_EnableSteering_RVA = 0x001E5010;

    // engine2.dll+0x001E5030  (size 0x21)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_IsSteeringEnabled()
    typedef int (__cdecl* IPhysicsJoint_Wheel_IsSteeringEnabled_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_IsSteeringEnabled_RVA = 0x001E5030;

    // engine2.dll+0x001E4250  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Wheel_SetSteeringHertz(hertz)
    typedef void (__cdecl* IPhysicsJoint_Wheel_SetSteeringHertz_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Wheel_SetSteeringHertz_RVA = 0x001E4250;

    // engine2.dll+0x001E5060  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_GetSteeringHertz()
    typedef float (__cdecl* IPhysicsJoint_Wheel_GetSteeringHertz_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_GetSteeringHertz_RVA = 0x001E5060;

    // engine2.dll+0x001E4780  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Wheel_SetSteeringDampingRatio(dampingRatio)
    typedef void (__cdecl* IPhysicsJoint_Wheel_SetSteeringDampingRatio_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Wheel_SetSteeringDampingRatio_RVA = 0x001E4780;

    // engine2.dll+0x001E5080  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_GetSteeringDampingRatio()
    typedef float (__cdecl* IPhysicsJoint_Wheel_GetSteeringDampingRatio_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_GetSteeringDampingRatio_RVA = 0x001E5080;

    // engine2.dll+0x001E50A0  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Wheel_SetMaxSteeringTorque(torque)
    typedef void (__cdecl* IPhysicsJoint_Wheel_SetMaxSteeringTorque_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Wheel_SetMaxSteeringTorque_RVA = 0x001E50A0;

    // engine2.dll+0x001E50C0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_GetMaxSteeringTorque()
    typedef float (__cdecl* IPhysicsJoint_Wheel_GetMaxSteeringTorque_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_GetMaxSteeringTorque_RVA = 0x001E50C0;

    // engine2.dll+0x001E50E0  (size 0x1E)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IPhysicsJoint.Wheel_EnableSteeringLimit(flag)
    typedef void (__cdecl* IPhysicsJoint_Wheel_EnableSteeringLimit_t)(void*, int);
    constexpr unsigned int IPhysicsJoint_Wheel_EnableSteeringLimit_RVA = 0x001E50E0;

    // engine2.dll+0x001E5100  (size 0x21)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_IsSteeringLimitEnabled()
    typedef int (__cdecl* IPhysicsJoint_Wheel_IsSteeringLimitEnabled_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_IsSteeringLimitEnabled_RVA = 0x001E5100;

    // engine2.dll+0x001E5130  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_GetLowerSteeringLimit()
    typedef float (__cdecl* IPhysicsJoint_Wheel_GetLowerSteeringLimit_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_GetLowerSteeringLimit_RVA = 0x001E5130;

    // engine2.dll+0x001E5150  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_GetUpperSteeringLimit()
    typedef float (__cdecl* IPhysicsJoint_Wheel_GetUpperSteeringLimit_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_GetUpperSteeringLimit_RVA = 0x001E5150;

    // engine2.dll+0x001E5170  (size 0x19)
    // managed: void (IntPtr, float, float)
    // called from: NativeEngine.IPhysicsJoint.Wheel_SetSteeringLimits(lowerRadians, upperRadians)
    typedef void (__cdecl* IPhysicsJoint_Wheel_SetSteeringLimits_t)(void*, float, float);
    constexpr unsigned int IPhysicsJoint_Wheel_SetSteeringLimits_RVA = 0x001E5170;

    // engine2.dll+0x001E47E0  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Wheel_SetTargetSteeringAngle(radians)
    typedef void (__cdecl* IPhysicsJoint_Wheel_SetTargetSteeringAngle_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Wheel_SetTargetSteeringAngle_RVA = 0x001E47E0;

    // engine2.dll+0x001E5190  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_GetTargetSteeringAngle()
    typedef float (__cdecl* IPhysicsJoint_Wheel_GetTargetSteeringAngle_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_GetTargetSteeringAngle_RVA = 0x001E5190;

    // engine2.dll+0x001E4730  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_GetSpinSpeed()
    typedef float (__cdecl* IPhysicsJoint_Wheel_GetSpinSpeed_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_GetSpinSpeed_RVA = 0x001E4730;

    // engine2.dll+0x001E51B0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_GetSpinTorque()
    typedef float (__cdecl* IPhysicsJoint_Wheel_GetSpinTorque_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_GetSpinTorque_RVA = 0x001E51B0;

    // engine2.dll+0x001E51D0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_GetSteeringAngle()
    typedef float (__cdecl* IPhysicsJoint_Wheel_GetSteeringAngle_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_GetSteeringAngle_RVA = 0x001E51D0;

    // engine2.dll+0x001E51F0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Wheel_GetSteeringTorque()
    typedef float (__cdecl* IPhysicsJoint_Wheel_GetSteeringTorque_t)(void*);
    constexpr unsigned int IPhysicsJoint_Wheel_GetSteeringTorque_RVA = 0x001E51F0;

    // engine2.dll+0x001E5210  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Parallel_SetHertz(hertz)
    typedef void (__cdecl* IPhysicsJoint_Parallel_SetHertz_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Parallel_SetHertz_RVA = 0x001E5210;

    // engine2.dll+0x001E4930  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Parallel_GetHertz()
    typedef float (__cdecl* IPhysicsJoint_Parallel_GetHertz_t)(void*);
    constexpr unsigned int IPhysicsJoint_Parallel_GetHertz_RVA = 0x001E4930;

    // engine2.dll+0x001E4950  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Parallel_SetDampingRatio(dampingRatio)
    typedef void (__cdecl* IPhysicsJoint_Parallel_SetDampingRatio_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Parallel_SetDampingRatio_RVA = 0x001E4950;

    // engine2.dll+0x001E5230  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Parallel_GetDampingRatio()
    typedef float (__cdecl* IPhysicsJoint_Parallel_GetDampingRatio_t)(void*);
    constexpr unsigned int IPhysicsJoint_Parallel_GetDampingRatio_RVA = 0x001E5230;

    // engine2.dll+0x001E5250  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsJoint.Parallel_SetMaxTorque(maxTorque)
    typedef void (__cdecl* IPhysicsJoint_Parallel_SetMaxTorque_t)(void*, float);
    constexpr unsigned int IPhysicsJoint_Parallel_SetMaxTorque_RVA = 0x001E5250;

    // engine2.dll+0x001E5270  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsJoint.Parallel_GetMaxTorque()
    typedef float (__cdecl* IPhysicsJoint_Parallel_GetMaxTorque_t)(void*);
    constexpr unsigned int IPhysicsJoint_Parallel_GetMaxTorque_RVA = 0x001E5270;

    // engine2.dll+0x001CAC70  (size 0x16)
    // managed: void (IntPtr, byte)
    // called from: NativeEngine.IPhysicsShape.AddCollisionFunctionMask(nMask)
    typedef void (__cdecl* IPhysicsShape_AddCollisionFunctionMask_t)(void*, unsigned char);
    constexpr unsigned int IPhysicsShape_AddCollisionFunctionMask_RVA = 0x001CAC70;

    // engine2.dll+0x001CAC90  (size 0x16)
    // managed: void (IntPtr, byte)
    // called from: NativeEngine.IPhysicsShape.RemoveCollisionFunctionMask(nMask)
    typedef void (__cdecl* IPhysicsShape_RemoveCollisionFunctionMask_t)(void*, unsigned char);
    constexpr unsigned int IPhysicsShape_RemoveCollisionFunctionMask_RVA = 0x001CAC90;

    // engine2.dll+0x001E5290  (size 0x19)
    // managed: byte (IntPtr)
    // called from: NativeEngine.IPhysicsShape.GetCollisionFunctionMask()
    typedef unsigned char (__cdecl* IPhysicsShape_GetCollisionFunctionMask_t)(void*);
    constexpr unsigned int IPhysicsShape_GetCollisionFunctionMask_RVA = 0x001E5290;

    // engine2.dll+0x001E52B0  (size 0x21)
    // managed: int (IntPtr, uint)
    // called from: NativeEngine.IPhysicsShape.HasTag(tag)
    typedef int (__cdecl* IPhysicsShape_HasTag_t)(void*, unsigned int);
    constexpr unsigned int IPhysicsShape_HasTag_RVA = 0x001E52B0;

    // engine2.dll+0x001E3DB0  (size 0x21)
    // managed: int (IntPtr, uint)
    // called from: NativeEngine.IPhysicsShape.AddTag(tag)
    typedef int (__cdecl* IPhysicsShape_AddTag_t)(void*, unsigned int);
    constexpr unsigned int IPhysicsShape_AddTag_RVA = 0x001E3DB0;

    // engine2.dll+0x001E52E0  (size 0x21)
    // managed: int (IntPtr, uint)
    // called from: NativeEngine.IPhysicsShape.RemoveTag(tag)
    typedef int (__cdecl* IPhysicsShape_RemoveTag_t)(void*, unsigned int);
    constexpr unsigned int IPhysicsShape_RemoveTag_RVA = 0x001E52E0;

    // engine2.dll+0x001E5310  (size 0x21)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsShape.ClearTags()
    typedef int (__cdecl* IPhysicsShape_ClearTags_t)(void*);
    constexpr unsigned int IPhysicsShape_ClearTags_RVA = 0x001E5310;

    // engine2.dll+0x001E5340  (size 0x2F)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsShape.GetBody()
    typedef int (__cdecl* IPhysicsShape_GetBody_t)(void*);
    constexpr unsigned int IPhysicsShape_GetBody_RVA = 0x001E5340;

    // engine2.dll+0x001D1860  (size 0x16)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.IPhysicsShape.SetMaterialIndex(name)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* IPhysicsShape_SetMaterialIndex_t)(void*, Sandbox.StringToken);
    constexpr unsigned int IPhysicsShape_SetMaterialIndex_RVA = 0x001D1860;

    // engine2.dll+0x001CABA0  (size 0x16)
    // managed: void (IntPtr, int, int)
    // called from: NativeEngine.IPhysicsShape.SetSurfaceIndex(nSurfaceIndex, index)
    typedef void (__cdecl* IPhysicsShape_SetSurfaceIndex_t)(void*, int, int);
    constexpr unsigned int IPhysicsShape_SetSurfaceIndex_RVA = 0x001CABA0;

    // engine2.dll+0x001E5370  (size 0x4F)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IPhysicsShape.GetMaterialName()
    typedef void* (__cdecl* IPhysicsShape_GetMaterialName_t)(void*);
    constexpr unsigned int IPhysicsShape_GetMaterialName_RVA = 0x001E5370;

    // engine2.dll+0x001DC2F0  (size 0x17)
    // managed: long (IntPtr)
    // called from: NativeEngine.IPhysicsShape.GetType_Native()
    typedef __int64 (__cdecl* IPhysicsShape_GetType_t)(void*);
    constexpr unsigned int IPhysicsShape_GetType_RVA = 0x001DC2F0;

    // engine2.dll+0x001E53C0  (size 0x24)
    // managed: void (IntPtr, int, IntPtr, int, IntPtr)
    // called from: NativeEngine.IPhysicsShape.UpdateMeshShape(numVertices, vertices, numIndices, indices)
    typedef void (__cdecl* IPhysicsShape_UpdateMeshShape_t)(void*, int, void*, int, void*);
    constexpr unsigned int IPhysicsShape_UpdateMeshShape_RVA = 0x001E53C0;

    // engine2.dll+0x001E53F0  (size 0x59)
    // managed: void (IntPtr, IntPtr, IntPtr, int, int, int, int, float, float)
    // called from: NativeEngine.IPhysicsShape.UpdateHeightShape(pHeights, pMaterials, x, y, w, h, SizeScale, HeightScale)
    typedef void (__cdecl* IPhysicsShape_UpdateHeightShape_t)(void*, void*, void*, int, int, int, int, float, float);
    constexpr unsigned int IPhysicsShape_UpdateHeightShape_RVA = 0x001E53F0;

    // engine2.dll+0x001CAFE0  (size 0x19)
    // managed: void (IntPtr, Vector3*, float)
    // called from: NativeEngine.IPhysicsShape.UpdateSphereShape(vCenter, flRadius)
    typedef void (__cdecl* IPhysicsShape_UpdateSphereShape_t)(void*, void*, float);
    constexpr unsigned int IPhysicsShape_UpdateSphereShape_RVA = 0x001CAFE0;

    // engine2.dll+0x001CB000  (size 0x19)
    // managed: void (IntPtr, Vector3*, Vector3*, float)
    // called from: NativeEngine.IPhysicsShape.UpdateCapsuleShape(vCenter1, vCenter2, flRadius)
    typedef void (__cdecl* IPhysicsShape_UpdateCapsuleShape_t)(void*, void*, void*, float);
    constexpr unsigned int IPhysicsShape_UpdateCapsuleShape_RVA = 0x001CB000;

    // engine2.dll+0x001E5450  (size 0x24)
    // managed: void (IntPtr, Vector3*, Rotation*, int, IntPtr)
    // called from: NativeEngine.IPhysicsShape.UpdateHullShape(position, rotation, nVertexCount, pvVertexBase)
    typedef void (__cdecl* IPhysicsShape_UpdateHullShape_t)(void*, void*, void*, int, void*);
    constexpr unsigned int IPhysicsShape_UpdateHullShape_RVA = 0x001E5450;

    // engine2.dll+0x001E5480  (size 0x26)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsShape.ManagedObject()
    typedef int (__cdecl* IPhysicsShape_ManagedObject_t)(void*);
    constexpr unsigned int IPhysicsShape_ManagedObject_RVA = 0x001E5480;

    // engine2.dll+0x001E54B0  (size 0x1E)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IPhysicsShape.SetTrigger(trigger)
    typedef void (__cdecl* IPhysicsShape_SetTrigger_t)(void*, int);
    constexpr unsigned int IPhysicsShape_SetTrigger_RVA = 0x001E54B0;

    // engine2.dll+0x001E54D0  (size 0x21)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysicsShape.IsTrigger()
    typedef int (__cdecl* IPhysicsShape_IsTrigger_t)(void*);
    constexpr unsigned int IPhysicsShape_IsTrigger_RVA = 0x001E54D0;

    // engine2.dll+0x001E3AA0  (size 0x19)
    // managed: void (IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.IPhysicsShape.GetTriangulation(arrVectors, arrIndices)
    typedef void (__cdecl* IPhysicsShape_GetTriangulation_t)(void*, void*, void*);
    constexpr unsigned int IPhysicsShape_GetTriangulation_RVA = 0x001E3AA0;

    // engine2.dll+0x001E3AC0  (size 0x19)
    // managed: void (IntPtr, IntPtr, IntPtr, BBox*)
    // called from: NativeEngine.IPhysicsShape.GetTriangulationForNavmesh(arrVectors, arrIndices, bounds)
    typedef void (__cdecl* IPhysicsShape_GetTriangulationForNavmesh_t)(void*, void*, void*, void*);
    constexpr unsigned int IPhysicsShape_GetTriangulationForNavmesh_RVA = 0x001E3AC0;

    // engine2.dll+0x001E4D70  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.IPhysicsShape.GetOutline(arrVectors)
    typedef void (__cdecl* IPhysicsShape_GetOutline_t)(void*, void*);
    constexpr unsigned int IPhysicsShape_GetOutline_RVA = 0x001E4D70;

    // engine2.dll+0x001E5500  (size 0x27)
    // managed: Sandbox.Sphere (IntPtr)
    // called from: NativeEngine.IPhysicsShape.AsSphere()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Sandbox.Sphere (__cdecl* IPhysicsShape_AsSphere_t)(void*);
    constexpr unsigned int IPhysicsShape_AsSphere_RVA = 0x001E5500;

    // engine2.dll+0x001E5530  (size 0x27)
    // managed: Capsule (IntPtr)
    // called from: NativeEngine.IPhysicsShape.AsCapsule()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef Capsule (__cdecl* IPhysicsShape_AsCapsule_t)(void*);
    constexpr unsigned int IPhysicsShape_AsCapsule_RVA = 0x001E5530;

    // engine2.dll+0x001E4DF0  (size 0x19)
    // managed: void (IntPtr, Vector3*, Rotation*, Vector3*)
    // called from: NativeEngine.IPhysicsShape.UpdateBoxShape(vCenter, qRotation, vExtents)
    typedef void (__cdecl* IPhysicsShape_UpdateBoxShape_t)(void*, void*, void*, void*);
    constexpr unsigned int IPhysicsShape_UpdateBoxShape_RVA = 0x001E4DF0;

    // engine2.dll+0x001E4660  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsShape.SetFriction(f)
    typedef void (__cdecl* IPhysicsShape_SetFriction_t)(void*, float);
    constexpr unsigned int IPhysicsShape_SetFriction_RVA = 0x001E4660;

    // engine2.dll+0x001E3EF0  (size 0x19)
    // managed: float (IntPtr)
    // called from: NativeEngine.IPhysicsShape.GetFriction()
    typedef float (__cdecl* IPhysicsShape_GetFriction_t)(void*);
    constexpr unsigned int IPhysicsShape_GetFriction_RVA = 0x001E3EF0;

    // engine2.dll+0x001E3CC0  (size 0x19)
    // managed: void (IntPtr, Vector3*)
    // called from: NativeEngine.IPhysicsShape.SetLocalVelocity(v)
    typedef void (__cdecl* IPhysicsShape_SetLocalVelocity_t)(void*, void*);
    constexpr unsigned int IPhysicsShape_SetLocalVelocity_RVA = 0x001E3CC0;

    // engine2.dll+0x001E5560  (size 0x2A)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.IPhysicsShape.GetLocalVelocity()
    typedef Vector3 (__cdecl* IPhysicsShape_GetLocalVelocity_t)(void*);
    constexpr unsigned int IPhysicsShape_GetLocalVelocity_RVA = 0x001E5560;

    // engine2.dll+0x001E4E10  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsShape.SetElasticity(f)
    typedef void (__cdecl* IPhysicsShape_SetElasticity_t)(void*, float);
    constexpr unsigned int IPhysicsShape_SetElasticity_RVA = 0x001E4E10;

    // engine2.dll+0x001E3CA0  (size 0x19)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.IPhysicsShape.SetRollingResistance(f)
    typedef void (__cdecl* IPhysicsShape_SetRollingResistance_t)(void*, float);
    constexpr unsigned int IPhysicsShape_SetRollingResistance_RVA = 0x001E3CA0;

    // engine2.dll+0x001E5590  (size 0x1E)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IPhysicsShape.SetIgnoreTraces(b)
    typedef void (__cdecl* IPhysicsShape_SetIgnoreTraces_t)(void*, int);
    constexpr unsigned int IPhysicsShape_SetIgnoreTraces_RVA = 0x001E5590;

    // engine2.dll+0x001E3EA0  (size 0x1E)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.IPhysicsShape.SetHasNoMass(b)
    typedef void (__cdecl* IPhysicsShape_SetHasNoMass_t)(void*, int);
    constexpr unsigned int IPhysicsShape_SetHasNoMass_RVA = 0x001E3EA0;

    // engine2.dll+0x001E4C50  (size 0x27)
    // managed: BBox (IntPtr)
    // called from: NativeEngine.IPhysicsShape.BuildBounds()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* IPhysicsShape_BuildBounds_t)(void*);
    constexpr unsigned int IPhysicsShape_BuildBounds_RVA = 0x001E4C50;

    // engine2.dll+0x001E55B0  (size 0x2E)
    // managed: BBox (IntPtr)
    // called from: NativeEngine.IPhysicsShape.LocalBounds()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef BBox (__cdecl* IPhysicsShape_LocalBounds_t)(void*);
    constexpr unsigned int IPhysicsShape_LocalBounds_RVA = 0x001E55B0;

    // engine2.dll+0x001E55E0  (size 0x28)
    // managed: int (IntPtr, IntPtr, int)
    // called from: NativeEngine.IPhysicsShape.IsTouching(pShape, bTriggers)
    typedef int (__cdecl* IPhysicsShape_IsTouching_t)(void*, void*, int);
    constexpr unsigned int IPhysicsShape_IsTouching_RVA = 0x001E55E0;

    // engine2.dll+0x001E3C80  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IPhysicsShape.ResetProxy()
    typedef void (__cdecl* IPhysicsShape_ResetProxy_t)(void*);
    constexpr unsigned int IPhysicsShape_ResetProxy_RVA = 0x001E3C80;

    // engine2.dll+0x001DACF0  (size 0x16)
    // managed: int (IntPtr)
    // called from: NativeEngine.IPhysSurfacePropertyController.GetSurfacePropCount()
    typedef int (__cdecl* PhysSrfcPrprtyCn_GetSurfacePropCount_t)(void*);
    constexpr unsigned int PhysSrfcPrprtyCn_GetSurfacePropCount_RVA = 0x001DACF0;

    // engine2.dll+0x001CAB20  (size 0x16)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.IPhysSurfacePropertyController.GetSurfaceProperty(nIndex)
    typedef void* (__cdecl* PhysSrfcPrprtyCn_GetSurfaceProperty_t)(void*, int);
    constexpr unsigned int PhysSrfcPrprtyCn_GetSurfaceProperty_RVA = 0x001CAB20;

    // engine2.dll+0x001E6150  (size 0x84)
    // managed: IntPtr (IntPtr, IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.IPhysSurfacePropertyController.AddProperty(name, basename, description)
    typedef void* (__cdecl* PhysSrfcPrprtyCn_AddProperty_t)(void*, void*, void*, void*);
    constexpr unsigned int PhysSrfcPrprtyCn_AddProperty_RVA = 0x001E6150;

    // engine2.dll+0x001D8910  (size 0x15)
    // managed: void (IntPtr)
    // called from: NativeEngine.IRayTraceSceneWorld.BeginBuild()
    typedef void (__cdecl* RyTrcScnWrld_BeginBuild_t)(void*);
    constexpr unsigned int RyTrcScnWrld_BeginBuild_RVA = 0x001D8910;

    // engine2.dll+0x001CAE20  (size 0x16)
    // managed: void (IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.IRayTraceSceneWorld.AddSceneWorldToBuild(pWorld, pRenderContext)
    typedef void (__cdecl* RyTrcScnWrld_AddSceneWorldToBuild_t)(void*, void*, void*);
    constexpr unsigned int RyTrcScnWrld_AddSceneWorldToBuild_RVA = 0x001CAE20;

    // engine2.dll+0x001E6230  (size 0x1E)
    // managed: int (IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.IRayTraceSceneWorld.EndBuild(pRenderContext, attrs)
    typedef int (__cdecl* RyTrcScnWrld_EndBuild_t)(void*, void*, void*);
    constexpr unsigned int RyTrcScnWrld_EndBuild_RVA = 0x001E6230;

    // engine2.dll+0x001E6250  (size 0x8D)
    // managed: int (IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.IRayTraceSceneWorld.BuildTLASForWorld(pWorld, attrs)
    typedef int (__cdecl* RyTrcScnWrld_BuildTLASForWorld_t)(void*, void*, void*);
    constexpr unsigned int RyTrcScnWrld_BuildTLASForWorld_RVA = 0x001E6250;

    // engine2.dll+0x001D8910  (size 0x15)
    // managed: void (IntPtr)
    // called from: NativeEngine.ResourceDataUtils.SetDataRegistrationFailed()
    typedef void (__cdecl* RD_RgstrRsrcDttl_SetDataRegistrationFailed_t)(void*);
    constexpr unsigned int RD_RgstrRsrcDttl_SetDataRegistrationFailed_RVA = 0x001D8910;

    // engine2.dll+0x001CAB40  (size 0x1E)
    // managed: int (IntPtr)
    // called from: NativeEngine.ResourceDataUtils.IsReloading()
    typedef int (__cdecl* RD_RgstrRsrcDttl_IsReloading_t)(void*);
    constexpr unsigned int RD_RgstrRsrcDttl_IsReloading_RVA = 0x001CAB40;

    // engine2.dll+0x001DACF0  (size 0x16)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.ResourceDataUtils.SetFinalResourceData(pPtr)
    typedef void (__cdecl* RD_RgstrRsrcDttl_SetFinalResourceData_t)(void*, void*);
    constexpr unsigned int RD_RgstrRsrcDttl_SetFinalResourceData_RVA = 0x001DACF0;

    // engine2.dll+0x001E62E0  (size 0x1E)
    // managed: int (IntPtr)
    // called from: NativeEngine.ResourceDataUtils.GetDataRegistrationFailed()
    typedef int (__cdecl* RD_RgstrRsrcDttl_GetDataRegistrationFailed_t)(void*);
    constexpr unsigned int RD_RgstrRsrcDttl_GetDataRegistrationFailed_RVA = 0x001E62E0;

    // engine2.dll+0x001CAB80  (size 0x16)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ResourceDataUtils.GetFinalResourceData()
    typedef void* (__cdecl* RD_RgstrRsrcDttl_GetFinalResourceData_t)(void*);
    constexpr unsigned int RD_RgstrRsrcDttl_GetFinalResourceData_RVA = 0x001CAB80;

    // engine2.dll+0x001CABA0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.ResourceDataUtils.GetResultBufferSize()
    typedef __int64 (__cdecl* RD_RgstrRsrcDttl_GetResultBufferSize_t)(void*);
    constexpr unsigned int RD_RgstrRsrcDttl_GetResultBufferSize_RVA = 0x001CABA0;

    // engine2.dll+0x001E5150  (size 0x19)
    // managed: void (IntPtr, long, int, int)
    // called from: NativeEngine.IRenderContext.Draw(type, nFirstVertex, nVertexCount)
    typedef void (__cdecl* IRenderContext_Draw_t)(void*, __int64, int, int);
    constexpr unsigned int IRenderContext_Draw_RVA = 0x001E5150;

    // engine2.dll+0x001E6300  (size 0x22)
    // managed: void (IntPtr, long, int, int, int)
    // called from: NativeEngine.IRenderContext.DrawInstanced(type, nFirstVertex, nVertexCountPerInstance, nInstanceCount)
    typedef void (__cdecl* IRenderContext_DrawInstanced_t)(void*, __int64, int, int, int);
    constexpr unsigned int IRenderContext_DrawInstanced_RVA = 0x001E6300;

    // engine2.dll+0x001E6330  (size 0x2A)
    // managed: void (IntPtr, long, int, int, int, int)
    // called from: NativeEngine.IRenderContext.DrawIndexed(type, nFirstIndex, nIndexCount, nMaxVertexCount, nBaseVertex)
    typedef void (__cdecl* IRenderContext_DrawIndexed_t)(void*, __int64, int, int, int, int);
    constexpr unsigned int IRenderContext_DrawIndexed_RVA = 0x001E6330;

    // engine2.dll+0x001E6360  (size 0x3D)
    // managed: void (IntPtr, long, int, int, int, int, int)
    // called from: NativeEngine.IRenderContext.DrawIndexedInstanced(type, nFirstIndex, nIndexCountPerInstance, nInstanceCount, nMaxVertexCount, nBaseVertex)
    typedef void (__cdecl* IRenderContext_DrawIndexedInstanced_t)(void*, __int64, int, int, int, int, int);
    constexpr unsigned int IRenderContext_DrawIndexedInstanced_RVA = 0x001E6360;

    // engine2.dll+0x001E63A0  (size 0x2A)
    // managed: void (IntPtr, long, IntPtr, uint, uint, uint)
    // called from: NativeEngine.IRenderContext.DrawInstancedIndirect(type, hDrawArgBuffer, nBufferOffset, nDrawCount, nStride)
    typedef void (__cdecl* IRenderContext_DrawInstancedIndirect_t)(void*, __int64, void*, unsigned int, unsigned int, unsigned int);
    constexpr unsigned int IRenderContext_DrawInstancedIndirect_RVA = 0x001E63A0;

    // engine2.dll+0x001E63D0  (size 0x2A)
    // managed: void (IntPtr, long, IntPtr, uint, uint, uint)
    // called from: NativeEngine.IRenderContext.DrawIndexedInstancedIndirect(type, hDrawArgBuffer, nBufferOffset, nDrawCount, nStride)
    typedef void (__cdecl* IRenderContext_DrawIndexedInstancedIndirect_t)(void*, __int64, void*, unsigned int, unsigned int, unsigned int);
    constexpr unsigned int IRenderContext_DrawIndexedInstancedIndirect_RVA = 0x001E63D0;

    // engine2.dll+0x001E6400  (size 0xC5)
    // managed: void (IntPtr, IntPtr, int, long, long, long, long, long)
    // called from: NativeEngine.IRenderContext.TextureBarrierTransition(hSrc, mips, srcStage, dstStage, layout, srcFlags, dstFlags)
    typedef void (__cdecl* IRenderContext_TextureBarrierTransition_t)(void*, void*, int, __int64, __int64, __int64, __int64, __int64);
    constexpr unsigned int IRenderContext_TextureBarrierTransition_RVA = 0x001E6400;

    // engine2.dll+0x001E64D0  (size 0x42)
    // managed: void (IntPtr, IntPtr, long, long, long, long)
    // called from: NativeEngine.IRenderContext.BufferBarrierTransition(hSrc, srcStage, dstStage, srcFlags, dstFlags)
    typedef void (__cdecl* IRenderContext_BufferBarrierTransition_t)(void*, void*, __int64, __int64, __int64, __int64);
    constexpr unsigned int IRenderContext_BufferBarrierTransition_RVA = 0x001E64D0;

    // engine2.dll+0x001E6520  (size 0x21)
    // managed: void (IntPtr, NativeRect*)
    // called from: NativeEngine.IRenderContext.SetScissorRect(rect)
    typedef void (__cdecl* IRenderContext_SetScissorRect_t)(void*, void*);
    constexpr unsigned int IRenderContext_SetScissorRect_RVA = 0x001E6520;

    // engine2.dll+0x001E6550  (size 0x19)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IRenderContext.GetAttributesPtrForModify()
    typedef void* (__cdecl* IRenderContext_GetAttributesPtrForModify_t)(void*);
    constexpr unsigned int IRenderContext_GetAttributesPtrForModify_RVA = 0x001E6550;

    // engine2.dll+0x001E6570  (size 0x42)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.IRenderContext.GenerateMipMaps(material)
    typedef void (__cdecl* IRenderContext_GenerateMipMaps_t)(void*, void*);
    constexpr unsigned int IRenderContext_GenerateMipMaps_RVA = 0x001E6570;

    // engine2.dll+0x001E65C0  (size 0x76)
    // managed: void (IntPtr, Vector4*, int, int, int)
    // called from: NativeEngine.IRenderContext.Clear(col, clearColor, clearDepth, clearStencil)
    typedef void (__cdecl* IRenderContext_Clear_t)(void*, void*, int, int, int);
    constexpr unsigned int IRenderContext_Clear_RVA = 0x001E65C0;

    // engine2.dll+0x001E6640  (size 0x144)
    // managed: void (IntPtr, IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.IRenderContext.BindRenderTargets(colorTexture, depthTexture, layer)
    typedef void (__cdecl* IRenderContext_BindRenderTargets_t)(void*, void*, void*, void*);
    constexpr unsigned int IRenderContext_BindRenderTargets_RVA = 0x001E6640;

    // engine2.dll+0x001E6790  (size 0x37)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.IRenderContext.RestoreRenderTargets(layer)
    typedef void (__cdecl* IRenderContext_RestoreRenderTargets_t)(void*, void*);
    constexpr unsigned int IRenderContext_RestoreRenderTargets_RVA = 0x001E6790;

    // engine2.dll+0x001E67D0  (size 0x69)
    // managed: void (IntPtr, NativeRect*)
    // called from: NativeEngine.IRenderContext.SetViewport(rect)
    typedef void (__cdecl* IRenderContext_SetViewport_t)(void*, void*);
    constexpr unsigned int IRenderContext_SetViewport_RVA = 0x001E67D0;

    // engine2.dll+0x001E6840  (size 0x35)
    // managed: void (IntPtr, NativeEngine.RenderViewport*)
    // called from: NativeEngine.IRenderContext.SetViewport(viewport)
    typedef void (__cdecl* IRenderContext_SetViewport_1_t)(void*, void*);
    constexpr unsigned int IRenderContext_SetViewport_1_RVA = 0x001E6840;

    // engine2.dll+0x001E6880  (size 0x5E)
    // managed: void (IntPtr, int, int, int, int)
    // called from: NativeEngine.IRenderContext.SetViewport(x, y, w, h)
    typedef void (__cdecl* IRenderContext_SetViewport_2_t)(void*, int, int, int, int);
    constexpr unsigned int IRenderContext_SetViewport_2_RVA = 0x001E6880;

    // engine2.dll+0x001E68E0  (size 0x30)
    // managed: NativeEngine.RenderViewport (IntPtr)
    // called from: NativeEngine.IRenderContext.GetViewport()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef NativeEngine.RenderViewport (__cdecl* IRenderContext_GetViewport_t)(void*);
    constexpr unsigned int IRenderContext_GetViewport_RVA = 0x001E68E0;

    // engine2.dll+0x001CAC00  (size 0x16)
    // managed: void (IntPtr)
    // called from: NativeEngine.IRenderContext.Submit()
    typedef void (__cdecl* IRenderContext_Submit_t)(void*);
    constexpr unsigned int IRenderContext_Submit_RVA = 0x001CAC00;

    // engine2.dll+0x001E6910  (size 0x4F)
    // managed: void (IntPtr, IntPtr, int, int)
    // called from: NativeEngine.IRenderContext.BindRenderTargets(swapChain, color, depth)
    typedef void (__cdecl* IRenderContext_BindRenderTargets_1_t)(void*, void*, int, int);
    constexpr unsigned int IRenderContext_BindRenderTargets_1_RVA = 0x001E6910;

    // engine2.dll+0x001E6960  (size 0x21)
    // managed: int (IntPtr, IntPtr, int)
    // called from: NativeEngine.IRenderContext.BindIndexBuffer(hIndexBuffer, nOffset)
    typedef int (__cdecl* IRenderContext_BindIndexBuffer_t)(void*, void*, int);
    constexpr unsigned int IRenderContext_BindIndexBuffer_RVA = 0x001E6960;

    // engine2.dll+0x001E4FA0  (size 0x21)
    // managed: int (IntPtr, IntPtr, int, int)
    // called from: NativeEngine.IRenderContext.BindIndexBuffer(hIndexBuffer, nIndexSize, nOffset)
    typedef int (__cdecl* IRenderContext_BindIndexBuffer_1_t)(void*, void*, int, int);
    constexpr unsigned int IRenderContext_BindIndexBuffer_1_RVA = 0x001E4FA0;

    // engine2.dll+0x001E6990  (size 0x29)
    // managed: int (IntPtr, int, IntPtr, int)
    // called from: NativeEngine.IRenderContext.BindVertexBuffer(nSlot, hVertexBuffer, nOffset)
    typedef int (__cdecl* IRenderContext_BindVertexBuffer_t)(void*, int, void*, int);
    constexpr unsigned int IRenderContext_BindVertexBuffer_RVA = 0x001E6990;

    // engine2.dll+0x001E69C0  (size 0x2A)
    // managed: int (IntPtr, int, IntPtr, int, int)
    // called from: NativeEngine.IRenderContext.BindVertexBuffer(nSlot, hVertexBuffer, nOffset, nStride)
    typedef int (__cdecl* IRenderContext_BindVertexBuffer_1_t)(void*, int, void*, int, int);
    constexpr unsigned int IRenderContext_BindVertexBuffer_1_RVA = 0x001E69C0;

    // engine2.dll+0x001E69F0  (size 0x29)
    // managed: int (IntPtr, int, IntPtr, int)
    // called from: NativeEngine.IRenderContext.BindVertexBuffer(nSlot, hVertexBuffer, nOffset)
    typedef int (__cdecl* IRenderContext_BindVertexBuffer_2_t)(void*, int, void*, int);
    constexpr unsigned int IRenderContext_BindVertexBuffer_2_RVA = 0x001E69F0;

    // engine2.dll+0x001E6A20  (size 0x2A)
    // managed: int (IntPtr, int, IntPtr, int, int)
    // called from: NativeEngine.IRenderContext.BindVertexBuffer(nSlot, hVertexBuffer, nOffset, nStride)
    typedef int (__cdecl* IRenderContext_BindVertexBuffer_3_t)(void*, int, void*, int, int);
    constexpr unsigned int IRenderContext_BindVertexBuffer_3_RVA = 0x001E6A20;

    // engine2.dll+0x001E6A50  (size 0x4A)
    // managed: void (IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.IRenderContext.BindVertexShader(hVertexShader, hInputLayout)
    typedef void (__cdecl* IRenderContext_BindVertexShader_t)(void*, void*, void*);
    constexpr unsigned int IRenderContext_BindVertexShader_RVA = 0x001E6A50;

    // engine2.dll+0x001E6AA0  (size 0x1E)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.IRenderContext.BindPixelShader(hShader)
    typedef void (__cdecl* IRenderContext_BindPixelShader_t)(void*, void*);
    constexpr unsigned int IRenderContext_BindPixelShader_RVA = 0x001E6AA0;

    // engine2.dll+0x001E6AC0  (size 0x7C)
    // managed: void (IntPtr, long, IntPtr, int, int)
    // called from: NativeEngine.IRenderContext.SetDynamicConstantBufferData(shaderType, pData, nSize, slot)
    typedef void (__cdecl* IRenderContext_SetDynamicConstantBufferData_t)(void*, __int64, void*, int, int);
    constexpr unsigned int IRenderContext_SetDynamicConstantBufferData_RVA = 0x001E6AC0;

    // engine2.dll+0x001E6B40  (size 0x82)
    // managed: void (IntPtr, int, IntPtr)
    // called from: NativeEngine.IRenderContext.BindTexture(nTextureIndex, hTexture)
    typedef void (__cdecl* IRenderContext_BindTexture_t)(void*, int, void*);
    constexpr unsigned int IRenderContext_BindTexture_RVA = 0x001E6B40;

    // engine2.dll+0x001E6BD0  (size 0x9F)
    // managed: void (IntPtr, IntPtr, IntPtr, NativeRect*, int, int, int)
    // called from: NativeEngine.IRenderContext.ReadTexturePixels(hTexture, pCallback, srcRect, nSrcSlice, nSrcMip, bDeleteCallbackWhenFinished)
    typedef void (__cdecl* IRenderContext_ReadTexturePixels_t)(void*, void*, void*, void*, int, int, int);
    constexpr unsigned int IRenderContext_ReadTexturePixels_RVA = 0x001E6BD0;

    // engine2.dll+0x001E6C70  (size 0x2E)
    // managed: void (IntPtr, IntPtr, IntPtr, int, int, int)
    // called from: NativeEngine.IRenderContext.ReadBuffer(hBuffer, pCallback, nOffset, nBytesToRead, bDeleteCallbackWhenFinished)
    typedef void (__cdecl* IRenderContext_ReadBuffer_t)(void*, void*, void*, int, int, int);
    constexpr unsigned int IRenderContext_ReadBuffer_RVA = 0x001E6C70;

    // engine2.dll+0x001E6CA0  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.IRenderContext.BeginPixEvent(name)
    typedef void (__cdecl* IRenderContext_BeginPixEvent_t)(void*, void*);
    constexpr unsigned int IRenderContext_BeginPixEvent_RVA = 0x001E6CA0;

    // engine2.dll+0x001E6CC0  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.IRenderContext.EndPixEvent()
    typedef void (__cdecl* IRenderContext_EndPixEvent_t)(void*);
    constexpr unsigned int IRenderContext_EndPixEvent_RVA = 0x001E6CC0;

    // engine2.dll+0x001E6CE0  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.IRenderContext.PixSetMarker(name)
    typedef void (__cdecl* IRenderContext_PixSetMarker_t)(void*, void*);
    constexpr unsigned int IRenderContext_PixSetMarker_RVA = 0x001E6CE0;

    // engine2.dll+0x001E6D00  (size 0x15)
    // managed: void (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.ISceneLayer.SetObjectMatchID(nTok)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* ISceneLayer_SetObjectMatchID_t)(void*, Sandbox.StringToken);
    constexpr unsigned int ISceneLayer_SetObjectMatchID_RVA = 0x001E6D00;

    // engine2.dll+0x001E6D20  (size 0x16)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.ISceneLayer.AddObjectFlagsRequiredMask(nRequiredFlags)
    typedef void (__cdecl* ISceneLayer_AddObjectFlagsRequiredMask_t)(void*, __int64);
    constexpr unsigned int ISceneLayer_AddObjectFlagsRequiredMask_RVA = 0x001E6D20;

    // engine2.dll+0x001E6D40  (size 0x16)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.ISceneLayer.AddObjectFlagsExcludedMask(nExcludedFlags)
    typedef void (__cdecl* ISceneLayer_AddObjectFlagsExcludedMask_t)(void*, __int64);
    constexpr unsigned int ISceneLayer_AddObjectFlagsExcludedMask_RVA = 0x001E6D40;

    // engine2.dll+0x001E6D60  (size 0x19)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.ISceneLayer.RemoveObjectFlagsRequiredMask(nRequiredFlags)
    typedef void (__cdecl* ISceneLayer_RemoveObjectFlagsRequiredMask_t)(void*, __int64);
    constexpr unsigned int ISceneLayer_RemoveObjectFlagsRequiredMask_RVA = 0x001E6D60;

    // engine2.dll+0x001E6D80  (size 0x19)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.ISceneLayer.RemoveObjectFlagsExcludedMask(nExcludedFlags)
    typedef void (__cdecl* ISceneLayer_RemoveObjectFlagsExcludedMask_t)(void*, __int64);
    constexpr unsigned int ISceneLayer_RemoveObjectFlagsExcludedMask_RVA = 0x001E6D80;

    // engine2.dll+0x001E6DA0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.ISceneLayer.GetObjectFlagsRequiredMask()
    typedef __int64 (__cdecl* ISceneLayer_GetObjectFlagsRequiredMask_t)(void*);
    constexpr unsigned int ISceneLayer_GetObjectFlagsRequiredMask_RVA = 0x001E6DA0;

    // engine2.dll+0x001E6DC0  (size 0x16)
    // managed: long (IntPtr)
    // called from: NativeEngine.ISceneLayer.GetObjectFlagsExcludedMask()
    typedef __int64 (__cdecl* ISceneLayer_GetObjectFlagsExcludedMask_t)(void*);
    constexpr unsigned int ISceneLayer_GetObjectFlagsExcludedMask_RVA = 0x001E6DC0;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ISceneLayer.GetDebugName()
    typedef void* (__cdecl* ISceneLayer_GetDebugName_t)(void*);
    constexpr unsigned int ISceneLayer_GetDebugName_RVA = 0x001C9700;

    // engine2.dll+0x001E6E00  (size 0x16)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ISceneLayer.GetRenderAttributesPtr()
    typedef void* (__cdecl* ISceneLayer_GetRenderAttributesPtr_t)(void*);
    constexpr unsigned int ISceneLayer_GetRenderAttributesPtr_RVA = 0x001E6E00;

    // engine2.dll+0x001E6E20  (size 0x62)
    // managed: void (IntPtr, Sandbox.StringToken, IntPtr, long, uint)
    // called from: NativeEngine.ISceneLayer.SetAttr(nTokenID, hRenderTarget, msaa, flags)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* ISceneLayer_SetAttr_t)(void*, Sandbox.StringToken, void*, __int64, unsigned int);
    constexpr unsigned int ISceneLayer_SetAttr_RVA = 0x001E6E20;

    // engine2.dll+0x001E6E90  (size 0x1B)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.ISceneLayer.SetLayerNoCull(enabled)
    typedef void (__cdecl* ISceneLayer_SetLayerNoCull_t)(void*, int);
    constexpr unsigned int ISceneLayer_SetLayerNoCull_RVA = 0x001E6E90;

    // engine2.dll+0x001E6EB0  (size 0x1F)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.ISceneLayer.SetBoundingVolumeSizeCullThresholdInPercent(flSizeCullThreshold)
    typedef void (__cdecl* ISceneLayer_SetBoundingVolumeSizeCullThresholdInPercent_t)(void*, float);
    constexpr unsigned int ISceneLayer_SetBoundingVolumeSizeCullThresholdInPercent_RVA = 0x001E6EB0;

    // engine2.dll+0x001E6ED0  (size 0x5F)
    // managed: void (IntPtr, Vector4*, int)
    // called from: NativeEngine.ISceneLayer.SetClearColor(vecColor, nRenderTargetIndex)
    typedef void (__cdecl* ISceneLayer_SetClearColor_t)(void*, void*, int);
    constexpr unsigned int ISceneLayer_SetClearColor_RVA = 0x001E6ED0;

    // engine2.dll+0x001E6F30  (size 0x20A)
    // managed: IntPtr (IntPtr, Sandbox.StringToken, IntPtr)
    // called from: NativeEngine.ISceneLayer.GetTextureValue(nTokenID, nDefaultValue)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void* (__cdecl* ISceneLayer_GetTextureValue_t)(void*, Sandbox.StringToken, void*);
    constexpr unsigned int ISceneLayer_GetTextureValue_RVA = 0x001E6F30;

    // engine2.dll+0x001E7140  (size 0x1E6)
    // managed: IntPtr (IntPtr, Sandbox.StringToken)
    // called from: NativeEngine.ISceneLayer.GetTextureValue(nTokenID)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void* (__cdecl* ISceneLayer_GetTextureValue_1_t)(void*, Sandbox.StringToken);
    constexpr unsigned int ISceneLayer_GetTextureValue_1_RVA = 0x001E7140;

    // engine2.dll+0x001E7330  (size 0x46)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ISceneLayer.GetColorTarget()
    typedef void* (__cdecl* ISceneLayer_GetColorTarget_t)(void*);
    constexpr unsigned int ISceneLayer_GetColorTarget_RVA = 0x001E7330;

    // engine2.dll+0x001E7380  (size 0x47)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ISceneLayer.GetDepthTarget()
    typedef void* (__cdecl* ISceneLayer_GetDepthTarget_t)(void*);
    constexpr unsigned int ISceneLayer_GetDepthTarget_RVA = 0x001E7380;

    // engine2.dll+0x001E73D0  (size 0x2D)
    // managed: void (IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.ISceneLayer.SetOutput(hColor, hDepth)
    typedef void (__cdecl* ISceneLayer_SetOutput_t)(void*, void*, void*);
    constexpr unsigned int ISceneLayer_SetOutput_RVA = 0x001E73D0;

    // engine2.dll+0x001E7400  (size 0x14F)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.ISceneLayer.SetOverlayStencil(bOverlay)
    typedef void (__cdecl* ISceneLayer_SetOverlayStencil_t)(void*, int);
    constexpr unsigned int ISceneLayer_SetOverlayStencil_RVA = 0x001E7400;

    // engine2.dll+0x001E7550  (size 0x0)
    // managed: long (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.ISceneLayer.get_m_nLayerFlags()
    typedef __int64 (__cdecl* Get__ISceneLayer_m_nLayerFlags_t)(void*);
    constexpr unsigned int Get__ISceneLayer_m_nLayerFlags_RVA = 0x001E7550;

    // engine2.dll+0x001E7560  (size 0x0)
    // managed: void (IntPtr, long)  [SuppressGCTransition]
    // called from: NativeEngine.ISceneLayer.set_m_nLayerFlags(value)
    typedef void (__cdecl* Set__ISceneLayer_m_nLayerFlags_t)(void*, __int64);
    constexpr unsigned int Set__ISceneLayer_m_nLayerFlags_RVA = 0x001E7560;

    // engine2.dll+0x001E7570  (size 0x0)
    // managed: long (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.ISceneLayer.get_LayerEnum()
    typedef __int64 (__cdecl* Get__ISceneLayer_LayerEnum_t)(void*);
    constexpr unsigned int Get__ISceneLayer_LayerEnum_RVA = 0x001E7570;

    // engine2.dll+0x001E7580  (size 0x0)
    // managed: void (IntPtr, long)  [SuppressGCTransition]
    // called from: NativeEngine.ISceneLayer.set_LayerEnum(value)
    typedef void (__cdecl* Set__ISceneLayer_LayerEnum_t)(void*, __int64);
    constexpr unsigned int Set__ISceneLayer_LayerEnum_RVA = 0x001E7580;

    // engine2.dll+0x001E7590  (size 0x0)
    // managed: NativeEngine.RenderViewport (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.ISceneLayer.get_m_viewport()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef NativeEngine.RenderViewport (__cdecl* Get__ISceneLayer_m_viewport_t)(void*);
    constexpr unsigned int Get__ISceneLayer_m_viewport_RVA = 0x001E7590;

    // engine2.dll+0x001E75B0  (size 0x0)
    // managed: void (IntPtr, NativeEngine.RenderViewport*)  [SuppressGCTransition]
    // called from: NativeEngine.ISceneLayer.set_m_viewport(value)
    typedef void (__cdecl* Set__ISceneLayer_m_viewport_t)(void*, void*);
    constexpr unsigned int Set__ISceneLayer_m_viewport_RVA = 0x001E75B0;

    // engine2.dll+0x001E75D0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.ISceneLayer.get_m_nClearFlags()
    typedef int (__cdecl* Get__ISceneLayer_m_nClearFlags_t)(void*);
    constexpr unsigned int Get__ISceneLayer_m_nClearFlags_RVA = 0x001E75D0;

    // engine2.dll+0x001E75E0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.ISceneLayer.set_m_nClearFlags(value)
    typedef void (__cdecl* Set__ISceneLayer_m_nClearFlags_t)(void*, int);
    constexpr unsigned int Set__ISceneLayer_m_nClearFlags_RVA = 0x001E75E0;

    // engine2.dll+0x001E75F0  (size 0x2B)
    // managed: NativeEngine.RenderViewport (IntPtr)
    // called from: NativeEngine.ISceneView.GetMainViewport()
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef NativeEngine.RenderViewport (__cdecl* ISceneView_GetMainViewport_t)(void*);
    constexpr unsigned int ISceneView_GetMainViewport_RVA = 0x001E75F0;

    // engine2.dll+0x001CAFA0  (size 0x19)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ISceneView.GetSwapChain()
    typedef void* (__cdecl* ISceneView_GetSwapChain_t)(void*);
    constexpr unsigned int ISceneView_GetSwapChain_RVA = 0x001CAFA0;

    // engine2.dll+0x001E41B0  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.ISceneView.AddDependentView(pView)
    typedef void (__cdecl* ISceneView_AddDependentView_t)(void*, void*);
    constexpr unsigned int ISceneView_AddDependentView_RVA = 0x001E41B0;

    // engine2.dll+0x001E46C0  (size 0x19)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ISceneView.GetRenderAttributesPtr()
    typedef void* (__cdecl* ISceneView_GetRenderAttributesPtr_t)(void*);
    constexpr unsigned int ISceneView_GetRenderAttributesPtr_RVA = 0x001E46C0;

    // engine2.dll+0x001E7620  (size 0x36)
    // managed: IntPtr (IntPtr, IntPtr, NativeEngine.RenderViewport*, Sandbox.StringToken, IntPtr)
    // called from: NativeEngine.ISceneView.AddRenderLayer(pszDebugName, viewport, eShaderMode, pAddBefore)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void* (__cdecl* ISceneView_AddRenderLayer_t)(void*, void*, void*, Sandbox.StringToken, void*);
    constexpr unsigned int ISceneView_AddRenderLayer_RVA = 0x001E7620;

    // engine2.dll+0x001E7660  (size 0x72)
    // managed: IntPtr (IntPtr, IntPtr, NativeEngine.RenderViewport*, IntPtr, IntPtr, int)
    // called from: NativeEngine.ISceneView.AddManagedProceduralLayer(pszDebugName, viewport, renderCallback, pAddBefore, bDeleteWhenDone)
    typedef void* (__cdecl* ISceneView_AddManagedProceduralLayer_t)(void*, void*, void*, void*, void*, int);
    constexpr unsigned int ISceneView_AddManagedProceduralLayer_RVA = 0x001E7660;

    // engine2.dll+0x001E4DF0  (size 0x19)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.ISceneView.SetDefaultLayerObjectRequiredFlags(nFlags)
    typedef void (__cdecl* ISceneView_SetDefaultLayerObjectRequiredFlags_t)(void*, __int64);
    constexpr unsigned int ISceneView_SetDefaultLayerObjectRequiredFlags_RVA = 0x001E4DF0;

    // engine2.dll+0x001E4660  (size 0x19)
    // managed: void (IntPtr, long)
    // called from: NativeEngine.ISceneView.SetDefaultLayerObjectExcludedFlags(nFlags)
    typedef void (__cdecl* ISceneView_SetDefaultLayerObjectExcludedFlags_t)(void*, __int64);
    constexpr unsigned int ISceneView_SetDefaultLayerObjectExcludedFlags_RVA = 0x001E4660;

    // engine2.dll+0x001E3EF0  (size 0x19)
    // managed: long (IntPtr)
    // called from: NativeEngine.ISceneView.GetDefaultLayerObjectRequiredFlags()
    typedef __int64 (__cdecl* ISceneView_GetDefaultLayerObjectRequiredFlags_t)(void*);
    constexpr unsigned int ISceneView_GetDefaultLayerObjectRequiredFlags_RVA = 0x001E3EF0;

    // engine2.dll+0x001E4E10  (size 0x19)
    // managed: long (IntPtr)
    // called from: NativeEngine.ISceneView.GetDefaultLayerObjectExcludedFlags()
    typedef __int64 (__cdecl* ISceneView_GetDefaultLayerObjectExcludedFlags_t)(void*);
    constexpr unsigned int ISceneView_GetDefaultLayerObjectExcludedFlags_RVA = 0x001E4E10;

    // engine2.dll+0x001E76E0  (size 0x1C)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.ISceneView.AddWorldToRenderList(pWorld)
    typedef void (__cdecl* ISceneView_AddWorldToRenderList_t)(void*, void*);
    constexpr unsigned int ISceneView_AddWorldToRenderList_RVA = 0x001E76E0;

    // engine2.dll+0x001E7700  (size 0x21)
    // managed: Vector3 (IntPtr)
    // called from: NativeEngine.ISceneView.GetCameraPosition()
    typedef Vector3 (__cdecl* ISceneView_GetCameraPosition_t)(void*);
    constexpr unsigned int ISceneView_GetCameraPosition_RVA = 0x001E7700;

    // engine2.dll+0x001E7730  (size 0x43)
    // managed: IntPtr (IntPtr, IntPtr, IntPtr, int)
    // called from: NativeEngine.ISceneView.FindOrCreateRenderTarget(pName, hTexture, nFlags)
    typedef void* (__cdecl* ISceneView_FindOrCreateRenderTarget_t)(void*, void*, void*, int);
    constexpr unsigned int ISceneView_FindOrCreateRenderTarget_RVA = 0x001E7730;

    // engine2.dll+0x001E45D0  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.ISceneView.SetParent(pParent)
    typedef void (__cdecl* ISceneView_SetParent_t)(void*, void*);
    constexpr unsigned int ISceneView_SetParent_RVA = 0x001E45D0;

    // engine2.dll+0x001E45F0  (size 0x19)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ISceneView.GetParent()
    typedef void* (__cdecl* ISceneView_GetParent_t)(void*);
    constexpr unsigned int ISceneView_GetParent_RVA = 0x001E45F0;

    // engine2.dll+0x001E4590  (size 0x19)
    // managed: int (IntPtr)
    // called from: NativeEngine.ISceneView.GetPriority()
    typedef int (__cdecl* ISceneView_GetPriority_t)(void*);
    constexpr unsigned int ISceneView_GetPriority_RVA = 0x001E4590;

    // engine2.dll+0x001E45B0  (size 0x19)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.ISceneView.SetPriority(nPriority)
    typedef void (__cdecl* ISceneView_SetPriority_t)(void*, int);
    constexpr unsigned int ISceneView_SetPriority_RVA = 0x001E45B0;

    // engine2.dll+0x001E7780  (size 0x13)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ISceneView.GetFrustum()
    typedef void* (__cdecl* ISceneView_GetFrustum_t)(void*);
    constexpr unsigned int ISceneView_GetFrustum_RVA = 0x001E7780;

    // engine2.dll+0x001E77A0  (size 0x21)
    // managed: int (IntPtr)
    // called from: NativeEngine.ISceneView.GetPostProcessEnabled()
    typedef int (__cdecl* ISceneView_GetPostProcessEnabled_t)(void*);
    constexpr unsigned int ISceneView_GetPostProcessEnabled_RVA = 0x001E77A0;

    // engine2.dll+0x001E77D0  (size 0x12C)
    // managed: int (IntPtr)
    // called from: NativeEngine.ISceneView.GetToolsVisMode()
    typedef int (__cdecl* ISceneView_GetToolsVisMode_t)(void*);
    constexpr unsigned int ISceneView_GetToolsVisMode_RVA = 0x001E77D0;

    // engine2.dll+0x001E7900  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.ISceneView.get_m_ViewUniqueId()
    typedef int (__cdecl* Get__ISceneView_m_ViewUniqueId_t)(void*);
    constexpr unsigned int Get__ISceneView_m_ViewUniqueId_RVA = 0x001E7900;

    // engine2.dll+0x001E7910  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.ISceneView.set_m_ViewUniqueId(value)
    typedef void (__cdecl* Set__ISceneView_m_ViewUniqueId_t)(void*, int);
    constexpr unsigned int Set__ISceneView_m_ViewUniqueId_RVA = 0x001E7910;

    // engine2.dll+0x001E7920  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.ISceneView.get_m_ManagedCameraId()
    typedef int (__cdecl* Get__ISceneView_m_ManagedCameraId_t)(void*);
    constexpr unsigned int Get__ISceneView_m_ManagedCameraId_RVA = 0x001E7920;

    // engine2.dll+0x001E7930  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.ISceneView.set_m_ManagedCameraId(value)
    typedef void (__cdecl* Set__ISceneView_m_ManagedCameraId_t)(void*, int);
    constexpr unsigned int Set__ISceneView_m_ManagedCameraId_RVA = 0x001E7930;

    // engine2.dll+0x001D8910  (size 0x15)
    // managed: void (IntPtr)
    // called from: NativeEngine.ISceneWorld.DeleteAllObjects()
    typedef void (__cdecl* ISceneWorld_DeleteAllObjects_t)(void*);
    constexpr unsigned int ISceneWorld_DeleteAllObjects_RVA = 0x001D8910;

    // engine2.dll+0x001CAE20  (size 0x16)
    // managed: void (IntPtr)
    // called from: NativeEngine.ISceneWorld.Release()
    typedef void (__cdecl* ISceneWorld_Release_t)(void*);
    constexpr unsigned int ISceneWorld_Release_RVA = 0x001CAE20;

    // engine2.dll+0x001CABE0  (size 0x16)
    // managed: int (IntPtr)
    // called from: NativeEngine.ISceneWorld.GetSceneObjectCount()
    typedef int (__cdecl* ISceneWorld_GetSceneObjectCount_t)(void*);
    constexpr unsigned int ISceneWorld_GetSceneObjectCount_RVA = 0x001CABE0;

    // engine2.dll+0x001E61E0  (size 0x1E)
    // managed: int (IntPtr)
    // called from: NativeEngine.ISceneWorld.IsEmpty()
    typedef int (__cdecl* ISceneWorld_IsEmpty_t)(void*);
    constexpr unsigned int ISceneWorld_IsEmpty_RVA = 0x001E61E0;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ISceneWorld.GetWorldDebugName()
    typedef void* (__cdecl* ISceneWorld_GetWorldDebugName_t)(void*);
    constexpr unsigned int ISceneWorld_GetWorldDebugName_RVA = 0x001C9700;

    // engine2.dll+0x001E7960  (size 0x1B)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.ISceneWorld.SetDeleteAtEndOfFrame(bDelete)
    typedef void (__cdecl* ISceneWorld_SetDeleteAtEndOfFrame_t)(void*, int);
    constexpr unsigned int ISceneWorld_SetDeleteAtEndOfFrame_RVA = 0x001E7960;

    // engine2.dll+0x001DAD70  (size 0x1E)
    // managed: int (IntPtr)
    // called from: NativeEngine.ISceneWorld.GetDeleteAtEndOfFrame()
    typedef int (__cdecl* ISceneWorld_GetDeleteAtEndOfFrame_t)(void*);
    constexpr unsigned int ISceneWorld_GetDeleteAtEndOfFrame_RVA = 0x001DAD70;

    // engine2.dll+0x001CAF60  (size 0x19)
    // managed: void (IntPtr)
    // called from: NativeEngine.ISceneWorld.DeleteEndOfFrameObjects()
    typedef void (__cdecl* ISceneWorld_DeleteEndOfFrameObjects_t)(void*);
    constexpr unsigned int ISceneWorld_DeleteEndOfFrameObjects_RVA = 0x001CAF60;

    // engine2.dll+0x001E7980  (size 0x67)
    // managed: int (IntPtr, MeshTraceInput*, ref MeshTraceOutput)
    // called from: NativeEngine.ISceneWorld.MeshTrace(input, output)
    typedef int (__cdecl* ISceneWorld_MeshTrace_t)(void*, void*, void*);
    constexpr unsigned int ISceneWorld_MeshTrace_RVA = 0x001E7980;

    // engine2.dll+0x001E79F0  (size 0x21)
    // managed: int (IntPtr, MeshTraceInput*, IntPtr)
    // called from: NativeEngine.ISceneWorld.MeshTraceAll(input, results)
    typedef int (__cdecl* ISceneWorld_MeshTraceAll_t)(void*, void*, void*);
    constexpr unsigned int ISceneWorld_MeshTraceAll_RVA = 0x001E79F0;

    // engine2.dll+0x001DACF0  (size 0x16)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.ISceneWorld.GetPVS()
    typedef void* (__cdecl* ISceneWorld_GetPVS_t)(void*);
    constexpr unsigned int ISceneWorld_GetPVS_RVA = 0x001DACF0;

    // engine2.dll+0x001CAB20  (size 0x16)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.ISceneWorld.SetPVS(pPVS)
    typedef void (__cdecl* ISceneWorld_SetPVS_t)(void*, void*);
    constexpr unsigned int ISceneWorld_SetPVS_RVA = 0x001CAB20;

    // engine2.dll+0x001CAFE0  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.ISceneWorld.Add3DSkyboxWorld(world)
    typedef void (__cdecl* ISceneWorld_Add3DSkyboxWorld_t)(void*, void*);
    constexpr unsigned int ISceneWorld_Add3DSkyboxWorld_RVA = 0x001CAFE0;

    // engine2.dll+0x001CB000  (size 0x19)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.ISceneWorld.Remove3DSkyboxWorld(world)
    typedef void (__cdecl* ISceneWorld_Remove3DSkyboxWorld_t)(void*, void*);
    constexpr unsigned int ISceneWorld_Remove3DSkyboxWorld_RVA = 0x001CB000;

    // engine2.dll+0x001E7A20  (size 0x4B)
    // managed: void (IntPtr, Vector3*, Angles*, float)
    // called from: NativeEngine.ISceneWorld.Set3DSkyboxParameters(origin, angle, scale)
    typedef void (__cdecl* ISceneWorld_Set3DSkyboxParameters_t)(void*, void*, void*, float);
    constexpr unsigned int ISceneWorld_Set3DSkyboxParameters_RVA = 0x001E7A20;

    // engine2.dll+0x001D8910  (size 0x15)
    // managed: void (IntPtr)
    // called from: NativeEngine.IWorldReference.Release()
    typedef void (__cdecl* IWorldReference_Release_t)(void*);
    constexpr unsigned int IWorldReference_Release_RVA = 0x001D8910;

    // engine2.dll+0x001CAB40  (size 0x1E)
    // managed: int (IntPtr)
    // called from: NativeEngine.IWorldReference.IsWorldLoaded()
    typedef int (__cdecl* IWorldReference_IsWorldLoaded_t)(void*);
    constexpr unsigned int IWorldReference_IsWorldLoaded_RVA = 0x001CAB40;

    // engine2.dll+0x001E6230  (size 0x1E)
    // managed: int (IntPtr)
    // called from: NativeEngine.IWorldReference.IsErrorWorld()
    typedef int (__cdecl* IWorldReference_IsErrorWorld_t)(void*);
    constexpr unsigned int IWorldReference_IsErrorWorld_RVA = 0x001E6230;

    // engine2.dll+0x001E7B20  (size 0x1E)
    // managed: int (IntPtr)
    // called from: NativeEngine.IWorldReference.IsMarkedForDeletion()
    typedef int (__cdecl* IWorldReference_IsMarkedForDeletion_t)(void*);
    constexpr unsigned int IWorldReference_IsMarkedForDeletion_RVA = 0x001E7B20;

    // engine2.dll+0x001E62E0  (size 0x1E)
    // managed: int (IntPtr, ref Vector3, ref Vector3)
    // called from: NativeEngine.IWorldReference.GetWorldBounds(vMin, vMax)
    typedef int (__cdecl* IWorldReference_GetWorldBounds_t)(void*, void*, void*);
    constexpr unsigned int IWorldReference_GetWorldBounds_RVA = 0x001E62E0;

    // engine2.dll+0x001E8510  (size 0x2F)
    // managed: int (IntPtr)
    // called from: NativeEngine.IWorldReference.GetSceneWorld()
    typedef int (__cdecl* IWorldReference_GetSceneWorld_t)(void*);
    constexpr unsigned int IWorldReference_GetSceneWorld_RVA = 0x001E8510;

    // engine2.dll+0x001E8540  (size 0x19)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.IWorldReference.PrecacheAllWorldNodes(flags)
    typedef void (__cdecl* IWorldReference_PrecacheAllWorldNodes_t)(void*, unsigned int);
    constexpr unsigned int IWorldReference_PrecacheAllWorldNodes_RVA = 0x001E8540;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.IWorldReference.GetFolder()
    typedef void* (__cdecl* IWorldReference_GetFolder_t)(void*);
    constexpr unsigned int IWorldReference_GetFolder_RVA = 0x001C9700;

    // engine2.dll+0x001E8580  (size 0x2F)
    // managed: int (IntPtr, IntPtr)
    // called from: NativeEngine.IWorldReference.GetEntityCount(pEntityLumpName)
    typedef int (__cdecl* IWorldReference_GetEntityCount_t)(void*, void*);
    constexpr unsigned int IWorldReference_GetEntityCount_RVA = 0x001E8580;

    // engine2.dll+0x001E85B0  (size 0x3B)
    // managed: IntPtr (IntPtr, IntPtr, int)
    // called from: NativeEngine.IWorldReference.GetEntityKeyValues(pEntityLumpName, index)
    typedef void* (__cdecl* IWorldReference_GetEntityKeyValues_t)(void*, void*, int);
    constexpr unsigned int IWorldReference_GetEntityKeyValues_RVA = 0x001E85B0;

    // engine2.dll+0x001E85F0  (size 0x99)
    // managed: void (IntPtr, Transform*)
    // called from: NativeEngine.IWorldReference.SetWorldTransform(transform)
    typedef void (__cdecl* IWorldReference_SetWorldTransform_t)(void*, void*);
    constexpr unsigned int IWorldReference_SetWorldTransform_RVA = 0x001E85F0;

    // engine2.dll+0x0060E770  (size 0x0)
    // managed: int (int)
    // called from: NativeEngine.LZ4Glue.CompressBound(inputSize)
    typedef int (__cdecl* LZ4Glue_CompressBound_t)(int);
    constexpr unsigned int LZ4Glue_CompressBound_RVA = 0x0060E770;

    // engine2.dll+0x0060E7C0  (size 0x38)
    // managed: int (IntPtr, IntPtr, int, int)
    // called from: NativeEngine.LZ4Glue.Compress(src, dst, srcSize, dstCapacity)
    typedef int (__cdecl* LZ4Glue_Compress_t)(void*, void*, int, int);
    constexpr unsigned int LZ4Glue_Compress_RVA = 0x0060E7C0;

    // engine2.dll+0x0061D5C0  (size 0x8F)
    // managed: int (IntPtr, IntPtr, int, int, int)
    // called from: NativeEngine.LZ4Glue.CompressHC(src, dst, srcSize, dstCapacity, compressionLevel)
    typedef int (__cdecl* LZ4Glue_CompressHC_t)(void*, void*, int, int, int);
    constexpr unsigned int LZ4Glue_CompressHC_RVA = 0x0061D5C0;

    // engine2.dll+0x00613A10  (size 0x20)
    // managed: int (IntPtr, IntPtr, int, int)
    // called from: NativeEngine.LZ4Glue.Decompress(src, dst, compressedSize, dstCapacity)
    typedef int (__cdecl* LZ4Glue_Decompress_t)(void*, void*, int, int);
    constexpr unsigned int LZ4Glue_Decompress_RVA = 0x00613A10;

    // engine2.dll+0x0061EF90  (size 0xBC)
    // managed: int (int)
    // called from: NativeEngine.LZ4Glue.CompressFrameBound(inputSize)
    typedef int (__cdecl* LZ4Glue_CompressFrameBound_t)(int);
    constexpr unsigned int LZ4Glue_CompressFrameBound_RVA = 0x0061EF90;

    // engine2.dll+0x001E9030  (size 0x8B)
    // managed: int (IntPtr, IntPtr, int, int, int)
    // called from: NativeEngine.LZ4Glue.CompressFrame(src, dst, srcSize, dstCapacity, compressionLevel)
    typedef int (__cdecl* LZ4Glue_CompressFrame_t)(void*, void*, int, int, int);
    constexpr unsigned int LZ4Glue_CompressFrame_RVA = 0x001E9030;

    // engine2.dll+0x001E90C0  (size 0xA5)
    // managed: long (IntPtr, int)
    // called from: NativeEngine.LZ4Glue.GetFrameContentSize(src, srcSize)
    typedef __int64 (__cdecl* LZ4Glue_GetFrameContentSize_t)(void*, int);
    constexpr unsigned int LZ4Glue_GetFrameContentSize_RVA = 0x001E90C0;

    // engine2.dll+0x001E9170  (size 0xAA)
    // managed: int (IntPtr, IntPtr, int, int)
    // called from: NativeEngine.LZ4Glue.DecompressFrame(src, dst, srcSize, dstCapacity)
    typedef int (__cdecl* LZ4Glue_DecompressFrame_t)(void*, void*, int, int);
    constexpr unsigned int LZ4Glue_DecompressFrame_RVA = 0x001E9170;

    // engine2.dll+0x001E9220  (size 0xAF)
    // managed: IntPtr (IntPtr, int, IntPtr)
    // called from: NativeEngine.MeshGlue.CreateRenderMesh(material, nPrimType, pName)
    typedef void* (__cdecl* MeshGlue_CreateRenderMesh_t)(void*, int, void*);
    constexpr unsigned int MeshGlue_CreateRenderMesh_RVA = 0x001E9220;

    // engine2.dll+0x001E92D0  (size 0x234)
    // managed: IntPtr (IntPtr, IntPtr, IntPtr, float, Sandbox.StringToken, IntPtr, IntPtr, int, IntPtr, IntPtr, IntPtr, int, IntPtr, int, IntPtr, int, IntPtr, IntPtr, int, IntPtr, int, IntPtr, int, IntPtr, int, IntPtr, int, IntPtr, int, IntPtr, int, IntPtr, int, int, int, int, ulong)
    // called from: NativeEngine.MeshGlue.CreateModel(anim, pBodies, pMaterialGroups, mass, surfaceProp, lodSwitchDistance, meshes, numMeshes, lodMasks, meshGroupMasks, meshGroups, numMeshGroups, vertices, numVertices, indices, numIndices, materials, surfaces, numSurfaces, spheres, numSpheres, capsules, numCapsules, boxes, numBoxes, hulls, numHulls, meshShapes, numMeshShapes, bones, numBones, boneNames, startTraceVertex, startTraceIndex, numTraceVertices, numTraceIndices, _defaultMeshGroupMask)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void* (__cdecl* MeshGlue_CreateModel_t)(void*, void*, void*, float, Sandbox.StringToken, void*, void*, int, void*, void*, void*, int, void*, int, void*, int, void*, void*, int, void*, int, void*, int, void*, int, void*, int, void*, int, void*, int, void*, int, int, int, int, unsigned __int64);
    constexpr unsigned int MeshGlue_CreateModel_RVA = 0x001E92D0;

    // engine2.dll+0x001E9510  (size 0x118)
    // managed: int (IntPtr)
    // called from: NativeEngine.MeshGlue.GetModelNumVertices(model)
    typedef int (__cdecl* MeshGlue_GetModelNumVertices_t)(void*);
    constexpr unsigned int MeshGlue_GetModelNumVertices_RVA = 0x001E9510;

    // engine2.dll+0x001BBA00  (size 0xCC5)
    // managed: void (IntPtr, IntPtr, uint)
    // called from: NativeEngine.MeshGlue.GetModelVertices(model, vertices, numVertices)
    typedef void (__cdecl* MeshGlue_GetModelVertices_t)(void*, void*, unsigned int);
    constexpr unsigned int MeshGlue_GetModelVertices_RVA = 0x001BBA00;

    // engine2.dll+0x001E9670  (size 0x118)
    // managed: int (IntPtr)
    // called from: NativeEngine.MeshGlue.GetModelNumIndices(model)
    typedef int (__cdecl* MeshGlue_GetModelNumIndices_t)(void*);
    constexpr unsigned int MeshGlue_GetModelNumIndices_RVA = 0x001E9670;

    // engine2.dll+0x001BB7A0  (size 0x257)
    // managed: void (IntPtr, IntPtr, uint)
    // called from: NativeEngine.MeshGlue.GetModelIndices(model, indices, numIndices)
    typedef void (__cdecl* MeshGlue_GetModelIndices_t)(void*, void*, unsigned int);
    constexpr unsigned int MeshGlue_GetModelIndices_RVA = 0x001BB7A0;

    // engine2.dll+0x001E97D0  (size 0x76)
    // managed: int (IntPtr, int)
    // called from: NativeEngine.MeshGlue.GetModelIndexCount(model, drawCall)
    typedef int (__cdecl* MeshGlue_GetModelIndexCount_t)(void*, int);
    constexpr unsigned int MeshGlue_GetModelIndexCount_RVA = 0x001E97D0;

    // engine2.dll+0x001E9850  (size 0x76)
    // managed: int (IntPtr, int)
    // called from: NativeEngine.MeshGlue.GetModelIndexStart(model, drawCall)
    typedef int (__cdecl* MeshGlue_GetModelIndexStart_t)(void*, int);
    constexpr unsigned int MeshGlue_GetModelIndexStart_RVA = 0x001E9850;

    // engine2.dll+0x001E98D0  (size 0x76)
    // managed: int (IntPtr, int)
    // called from: NativeEngine.MeshGlue.GetModelBaseVertex(model, drawCall)
    typedef int (__cdecl* MeshGlue_GetModelBaseVertex_t)(void*, int);
    constexpr unsigned int MeshGlue_GetModelBaseVertex_RVA = 0x001E98D0;

    // engine2.dll+0x001E9950  (size 0xD7)
    // managed: int (IntPtr, int)
    // called from: NativeEngine.MeshGlue.GetModelLodIndexCount(model, lod)
    typedef int (__cdecl* MeshGlue_GetModelLodIndexCount_t)(void*, int);
    constexpr unsigned int MeshGlue_GetModelLodIndexCount_RVA = 0x001E9950;

    // engine2.dll+0x001E9A30  (size 0x88)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.MeshGlue.SetMeshMaterial(renderMesh, material)
    typedef void (__cdecl* MeshGlue_SetMeshMaterial_t)(void*, void*);
    constexpr unsigned int MeshGlue_SetMeshMaterial_RVA = 0x001E9A30;

    // engine2.dll+0x001E9AC0  (size 0x70)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.MeshGlue.SetMeshPrimType(renderMesh, nPrimType)
    typedef void (__cdecl* MeshGlue_SetMeshPrimType_t)(void*, int);
    constexpr unsigned int MeshGlue_SetMeshPrimType_RVA = 0x001E9AC0;

    // engine2.dll+0x001E9B30  (size 0x5D)
    // managed: void (IntPtr, Vector3*, Vector3*)
    // called from: NativeEngine.MeshGlue.SetMeshBounds(renderMesh, mins, maxs)
    typedef void (__cdecl* MeshGlue_SetMeshBounds_t)(void*, void*, void*);
    constexpr unsigned int MeshGlue_SetMeshBounds_RVA = 0x001E9B30;

    // engine2.dll+0x001E9B90  (size 0x6F)
    // managed: void (IntPtr, float)
    // called from: NativeEngine.MeshGlue.SetMeshUvDensity(renderMesh, flDensity)
    typedef void (__cdecl* MeshGlue_SetMeshUvDensity_t)(void*, float);
    constexpr unsigned int MeshGlue_SetMeshUvDensity_RVA = 0x001E9B90;

    // engine2.dll+0x001E9C00  (size 0x57)
    // managed: void (IntPtr, int, int)
    // called from: NativeEngine.MeshGlue.SetMeshVertexRange(renderMesh, startVertex, vertexCount)
    typedef void (__cdecl* MeshGlue_SetMeshVertexRange_t)(void*, int, int);
    constexpr unsigned int MeshGlue_SetMeshVertexRange_RVA = 0x001E9C00;

    // engine2.dll+0x001E9C60  (size 0x57)
    // managed: void (IntPtr, int, int)
    // called from: NativeEngine.MeshGlue.SetMeshIndexRange(renderMesh, startIndex, indexCount)
    typedef void (__cdecl* MeshGlue_SetMeshIndexRange_t)(void*, int, int);
    constexpr unsigned int MeshGlue_SetMeshIndexRange_RVA = 0x001E9C60;

    // engine2.dll+0x001E9CC0  (size 0x7E)
    // managed: int (IntPtr, IntPtr, int, int, int, int, int)
    // called from: NativeEngine.MeshGlue.AddMeshDrawCall(renderMesh, material, nPrimType, startIndex, indexCount, startVertex, vertexCount)
    typedef int (__cdecl* MeshGlue_AddMeshDrawCall_t)(void*, void*, int, int, int, int, int);
    constexpr unsigned int MeshGlue_AddMeshDrawCall_RVA = 0x001E9CC0;

    // engine2.dll+0x001BA940  (size 0x36)
    // managed: void (IntPtr, IntPtr, IntPtr, int)
    // called from: NativeEngine.MeshGlue.SetMeshVertexBuffer(renderMesh, hVB, pData, nDataSize)
    typedef void (__cdecl* MeshGlue_SetMeshVertexBuffer_t)(void*, void*, void*, int);
    constexpr unsigned int MeshGlue_SetMeshVertexBuffer_RVA = 0x001BA940;

    // engine2.dll+0x001E9D80  (size 0xAC)
    // managed: void (IntPtr, IntPtr, IntPtr, int)
    // called from: NativeEngine.MeshGlue.SetMeshIndexBuffer(renderMesh, hIB, pData, nDataSize)
    typedef void (__cdecl* MeshGlue_SetMeshIndexBuffer_t)(void*, void*, void*, int);
    constexpr unsigned int MeshGlue_SetMeshIndexBuffer_RVA = 0x001E9D80;

    // engine2.dll+0x001BAD30  (size 0x1B9)
    // managed: IntPtr (int, int, IntPtr, IntPtr, int, IntPtr, int)
    // called from: NativeEngine.MeshGlue.CreateVertexBuffer(nElementSizeInBytes, nElementCount, fieldNames, pFields, nFields, pData, nDataSize)
    typedef void* (__cdecl* MeshGlue_CreateVertexBuffer_t)(int, int, void*, void*, int, void*, int);
    constexpr unsigned int MeshGlue_CreateVertexBuffer_RVA = 0x001BAD30;

    // engine2.dll+0x001BAEF0  (size 0x104)
    // managed: IntPtr (int, IntPtr, IntPtr)
    // called from: NativeEngine.MeshGlue.CreateVertexBuffer(nElementCount, pLayout, pData)
    typedef void* (__cdecl* MeshGlue_CreateVertexBuffer_1_t)(int, void*, void*);
    constexpr unsigned int MeshGlue_CreateVertexBuffer_1_RVA = 0x001BAEF0;

    // engine2.dll+0x001BB670  (size 0x12D)
    // managed: IntPtr (int, int, IntPtr, int)
    // called from: NativeEngine.MeshGlue.CreateIndexBuffer(nElementCount, b32Bit, pData, nDataSize)
    typedef void* (__cdecl* MeshGlue_CreateIndexBuffer_t)(int, int, void*, int);
    constexpr unsigned int MeshGlue_CreateIndexBuffer_RVA = 0x001BB670;

    // engine2.dll+0x001BB370  (size 0x11)
    // managed: IntPtr (IntPtr, int, int)
    // called from: NativeEngine.MeshGlue.LockVertexBuffer(hVB, nDataSize, nDataOffset)
    typedef void* (__cdecl* MeshGlue_LockVertexBuffer_t)(void*, int, int);
    constexpr unsigned int MeshGlue_LockVertexBuffer_RVA = 0x001BB370;

    // engine2.dll+0x001BB440  (size 0xA2)
    // managed: void (IntPtr, IntPtr, int, int)
    // called from: NativeEngine.MeshGlue.UnlockVertexBuffer(hVB, pData, nDataSize, nDataOffset)
    typedef void (__cdecl* MeshGlue_UnlockVertexBuffer_t)(void*, void*, int, int);
    constexpr unsigned int MeshGlue_UnlockVertexBuffer_RVA = 0x001BB440;

    // engine2.dll+0x001BB4F0  (size 0x11)
    // managed: IntPtr (IntPtr, int, int)
    // called from: NativeEngine.MeshGlue.LockIndexBuffer(hIB, nDataSize, nDataOffset)
    typedef void* (__cdecl* MeshGlue_LockIndexBuffer_t)(void*, int, int);
    constexpr unsigned int MeshGlue_LockIndexBuffer_RVA = 0x001BB4F0;

    // engine2.dll+0x001BB5C0  (size 0xA2)
    // managed: void (IntPtr, IntPtr, int, int)
    // called from: NativeEngine.MeshGlue.UnlockIndexBuffer(hIB, pData, nDataSize, nDataOffset)
    typedef void (__cdecl* MeshGlue_UnlockIndexBuffer_t)(void*, void*, int, int);
    constexpr unsigned int MeshGlue_UnlockIndexBuffer_RVA = 0x001BB5C0;

    // engine2.dll+0x001BB270  (size 0x7E)
    // managed: void (IntPtr, IntPtr, int, int)
    // called from: NativeEngine.MeshGlue.SetVertexBufferData(hVB, pData, nDataSize, nDataOffset)
    typedef void (__cdecl* MeshGlue_SetVertexBufferData_t)(void*, void*, int, int);
    constexpr unsigned int MeshGlue_SetVertexBufferData_RVA = 0x001BB270;

    // engine2.dll+0x001BB2F0  (size 0x7E)
    // managed: void (IntPtr, IntPtr, int, int)
    // called from: NativeEngine.MeshGlue.SetIndexBufferData(hIB, pData, nDataSize, nDataOffset)
    typedef void (__cdecl* MeshGlue_SetIndexBufferData_t)(void*, void*, int, int);
    constexpr unsigned int MeshGlue_SetIndexBufferData_RVA = 0x001BB2F0;

    // engine2.dll+0x001BB000  (size 0x30)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.MeshGlue.SetVertexBufferSize(hVB, nDataSize)
    typedef void* (__cdecl* MeshGlue_SetVertexBufferSize_t)(void*, int);
    constexpr unsigned int MeshGlue_SetVertexBufferSize_RVA = 0x001BB000;

    // engine2.dll+0x001BB150  (size 0x118)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.MeshGlue.SetIndexBufferSize(hIB, nDataSize)
    typedef void* (__cdecl* MeshGlue_SetIndexBufferSize_t)(void*, int);
    constexpr unsigned int MeshGlue_SetIndexBufferSize_RVA = 0x001BB150;

    // engine2.dll+0x0062EF10  (size 0x56)
    // managed: int (IntPtr, int, IntPtr, int)
    // called from: NativeEngine.MeshGlue.TriangulatePolygon(pPolygonVerts, nNumVerts, pOutIndexList, nMaxIndices)
    typedef int (__cdecl* MeshGlue_TriangulatePolygon_t)(void*, int, void*, int);
    constexpr unsigned int MeshGlue_TriangulatePolygon_RVA = 0x0062EF10;

    // engine2.dll+0x001E9FD0  (size 0x7E)
    // managed: void (IntPtr, int, Vector3*, Vector3*, IntPtr)
    // called from: NativeEngine.MeshGlue.ClipPolygonLineSegment(pPolygonVerts, nNumVerts, vA, vB, pOutSegmentPointsInside)
    typedef void (__cdecl* MeshGlue_ClipPolygonLineSegment_t)(void*, int, void*, void*, void*);
    constexpr unsigned int MeshGlue_ClipPolygonLineSegment_RVA = 0x001E9FD0;

    // engine2.dll+0x001EA1F0  (size 0xF5)
    // managed: void (int, IntPtr, int, IntPtr, IntPtr, long, long, int, int, IntPtr)
    // called from: NativeEngine.MeshGlue.GenerateUVsForTriangles(nNumVertices, VertexPositions, nNumTriangles, pTriangleVertexIndices, pTriangleFaceIds, nGenerationMode, nEdgeAlignMode, nAlignEdgeVertexIndexA, nAlignEdgeVertexIndexB, pOutVertexUVs)
    typedef void (__cdecl* MeshGlue_GenerateUVsForTriangles_t)(int, void*, int, void*, void*, __int64, __int64, int, int, void*);
    constexpr unsigned int MeshGlue_GenerateUVsForTriangles_RVA = 0x001EA1F0;

    // engine2.dll+0x001BC6D0  (size 0x6F)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.MeshGlue.SerializeMeshBuffers(model, nMesh)
    typedef void* (__cdecl* MeshGlue_SerializeMeshBuffers_t)(void*, int);
    constexpr unsigned int MeshGlue_SerializeMeshBuffers_RVA = 0x001BC6D0;

    // engine2.dll+0x001BCCC0  (size 0x377)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.MeshGlue.SerializeMeshData(model, nMesh)
    typedef void* (__cdecl* MeshGlue_SerializeMeshData_t)(void*, int);
    constexpr unsigned int MeshGlue_SerializeMeshData_RVA = 0x001BCCC0;

    // engine2.dll+0x001BD040  (size 0x15)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.MeshGlue.SerializeModelData(model)
    typedef void* (__cdecl* MeshGlue_SerializeModelData_t)(void*);
    constexpr unsigned int MeshGlue_SerializeModelData_RVA = 0x001BD040;

    // engine2.dll+0x001BDD90  (size 0x55)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.MeshGlue.SerializePhysicsData(model)
    typedef void* (__cdecl* MeshGlue_SerializePhysicsData_t)(void*);
    constexpr unsigned int MeshGlue_SerializePhysicsData_RVA = 0x001BDD90;

    // engine2.dll+0x001BDB10  (size 0x3C)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.MeshGlue.SerializePhysicsDataFromAggregate(physData)
    typedef void* (__cdecl* MeshGlue_SerializePhysicsDataFromAggregate_t)(void*);
    constexpr unsigned int MeshGlue_SerializePhysicsDataFromAggregate_RVA = 0x001BDB10;

    // engine2.dll+0x001EA430  (size 0xA8)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.MeshGlue.BuildAggregateData(pBodies)
    typedef void* (__cdecl* MeshGlue_BuildAggregateData_t)(void*);
    constexpr unsigned int MeshGlue_BuildAggregateData_RVA = 0x001EA430;

    // engine2.dll+0x001EA4E0  (size 0x4C)
    // managed: void (IntPtr, IntPtr, int, IntPtr, int, IntPtr)
    // called from: NativeEngine.MeshGlue.SetMeshMorphData(renderMesh, morphDescs, numMorphs, deltas, numDeltas, morphNames)
    typedef void (__cdecl* MeshGlue_SetMeshMorphData_t)(void*, void*, int, void*, int, void*);
    constexpr unsigned int MeshGlue_SetMeshMorphData_RVA = 0x001EA4E0;

    // engine2.dll+0x001EA530  (size 0x2C)
    // managed: int (int, long)
    // called from: NativeEngine.SDLGameController.GetAxis(joystickId, axis)
    typedef int (__cdecl* NativeEngine_SDLGmCntrllr_GetAxis_t)(int, __int64);
    constexpr unsigned int NativeEngine_SDLGmCntrllr_GetAxis_RVA = 0x001EA530;

    // engine2.dll+0x001EA560  (size 0x25)
    // managed: long (int)
    // called from: NativeEngine.SDLGameController.GetControllerType(joystickId)
    typedef __int64 (__cdecl* NativeEngine_SDLGmCntrllr_GetControllerType_t)(int);
    constexpr unsigned int NativeEngine_SDLGmCntrllr_GetControllerType_RVA = 0x001EA560;

    // engine2.dll+0x001EA590  (size 0x28)
    // managed: int (int)
    // called from: NativeEngine.SDLGameController.Close(joystickId)
    typedef int (__cdecl* NativeEngine_SDLGmCntrllr_Close_t)(int);
    constexpr unsigned int NativeEngine_SDLGmCntrllr_Close_RVA = 0x001EA590;

    // engine2.dll+0x001EA5C0  (size 0x52)
    // managed: int (int, int, int, int)
    // called from: NativeEngine.SDLGameController.SetLEDColor(joystickId, red, green, blue)
    typedef int (__cdecl* NativeEngine_SDLGmCntrllr_SetLEDColor_t)(int, int, int, int);
    constexpr unsigned int NativeEngine_SDLGmCntrllr_SetLEDColor_RVA = 0x001EA5C0;

    // engine2.dll+0x001EA620  (size 0x50)
    // managed: int (int, int, int, int)
    // called from: NativeEngine.SDLGameController.Rumble(joystickId, lowFreq, highFreq, duration)
    typedef int (__cdecl* NativeEngine_SDLGmCntrllr_Rumble_t)(int, int, int, int);
    constexpr unsigned int NativeEngine_SDLGmCntrllr_Rumble_RVA = 0x001EA620;

    // engine2.dll+0x001EA670  (size 0x50)
    // managed: int (int, int, int, int)
    // called from: NativeEngine.SDLGameController.RumbleTriggers(joystickId, lowFreq, highFreq, duration)
    typedef int (__cdecl* NativeEngine_SDLGmCntrllr_RumbleTriggers_t)(int, int, int, int);
    constexpr unsigned int NativeEngine_SDLGmCntrllr_RumbleTriggers_RVA = 0x001EA670;

    // engine2.dll+0x001EA6C0  (size 0x81)
    // managed: Vector3 (int)
    // called from: NativeEngine.SDLGameController.GetGyroscope(joystickId)
    typedef Vector3 (__cdecl* NativeEngine_SDLGmCntrllr_GetGyroscope_t)(int);
    constexpr unsigned int NativeEngine_SDLGmCntrllr_GetGyroscope_RVA = 0x001EA6C0;

    // engine2.dll+0x001EA750  (size 0x81)
    // managed: Vector3 (int)
    // called from: NativeEngine.SDLGameController.GetAccelerometer(joystickId)
    typedef Vector3 (__cdecl* NativeEngine_SDLGmCntrllr_GetAccelerometer_t)(int);
    constexpr unsigned int NativeEngine_SDLGmCntrllr_GetAccelerometer_RVA = 0x001EA750;

    // engine2.dll+0x001EA820  (size 0x28)
    // managed: void (IntPtr, IntPtr, uint, IntPtr, int, IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.PerformanceTrace.BeginEvent(name, data, color, file, line, function)
    typedef void (__cdecl* PerformanceTrace_BeginEvent_t)(void*, void*, unsigned int, void*, int, void*);
    constexpr unsigned int PerformanceTrace_BeginEvent_RVA = 0x001EA820;

    // engine2.dll+0x001EA850  (size 0x16)
    // managed: void ()  [SuppressGCTransition]
    // called from: NativeEngine.PerformanceTrace.EndEvent()
    typedef void (__cdecl* PerformanceTrace_EndEvent_t)(void);
    constexpr unsigned int PerformanceTrace_EndEvent_RVA = 0x001EA850;

    // engine2.dll+0x001EACB0  (size 0x17)
    // managed: int (IntPtr, IntPtr, IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.RenderTools.SetRenderState(context, attributes, materialMode, layout, stats)
    typedef int (__cdecl* RenderTools_SetRenderState_t)(void*, void*, void*, void*, void*);
    constexpr unsigned int RenderTools_SetRenderState_RVA = 0x001EACB0;

    // engine2.dll+0x002041A0  (size 0x1B)
    // managed: void (IntPtr, long, IntPtr, IntPtr, int, IntPtr, int, IntPtr)
    // called from: NativeEngine.RenderTools.Draw(context, type, layout, vertices, numVertices, indices, numIndices, stats)
    typedef void (__cdecl* RenderTools_Draw_t)(void*, __int64, void*, void*, int, void*, int, void*);
    constexpr unsigned int RenderTools_Draw_RVA = 0x002041A0;

    // engine2.dll+0x001EAD10  (size 0x4A)
    // managed: void (IntPtr, IntPtr, NativeRect*)
    // called from: NativeEngine.RenderTools.ResolveFrameBuffer(renderContext, texture, viewport)
    typedef void (__cdecl* RenderTools_ResolveFrameBuffer_t)(void*, void*, void*);
    constexpr unsigned int RenderTools_ResolveFrameBuffer_RVA = 0x001EAD10;

    // engine2.dll+0x001EAD60  (size 0x4A)
    // managed: void (IntPtr, IntPtr, NativeRect*)
    // called from: NativeEngine.RenderTools.ResolveDepthBuffer(renderContext, texture, viewport)
    typedef void (__cdecl* RenderTools_ResolveDepthBuffer_t)(void*, void*, void*);
    constexpr unsigned int RenderTools_ResolveDepthBuffer_RVA = 0x001EAD60;

    // engine2.dll+0x001EADB0  (size 0x9E)
    // managed: void (IntPtr, IntPtr, IntPtr, Transform*, Vector4*, IntPtr, IntPtr)
    // called from: NativeEngine.RenderTools.DrawSceneObject(renderContext, sceneLayer, sceneObject, transform, color, material, attributes)
    typedef void (__cdecl* RenderTools_DrawSceneObject_t)(void*, void*, void*, void*, void*, void*, void*);
    constexpr unsigned int RenderTools_DrawSceneObject_RVA = 0x001EADB0;

    // engine2.dll+0x001EAE50  (size 0x58)
    // managed: void (IntPtr, IntPtr, IntPtr, IntPtr, int, IntPtr)
    // called from: NativeEngine.RenderTools.DrawModel(renderContext, sceneLayer, hModel, transforms, numTransforms, attributes)
    typedef void (__cdecl* RenderTools_DrawModel_t)(void*, void*, void*, void*, int, void*);
    constexpr unsigned int RenderTools_DrawModel_RVA = 0x001EAE50;

    // engine2.dll+0x001EAEB0  (size 0x58)
    // managed: void (IntPtr, IntPtr, IntPtr, IntPtr, int, IntPtr)
    // called from: NativeEngine.RenderTools.DrawModel(renderContext, sceneLayer, hModel, hDrawArgBuffer, nBufferOffset, attributes)
    typedef void (__cdecl* RenderTools_DrawModel_1_t)(void*, void*, void*, void*, int, void*);
    constexpr unsigned int RenderTools_DrawModel_1_RVA = 0x001EAEB0;

    // engine2.dll+0x001EAF10  (size 0x5E)
    // managed: void (IntPtr, IntPtr, IntPtr, IntPtr, int, IntPtr, int)
    // called from: NativeEngine.RenderTools.DrawModel(renderContext, sceneLayer, hModel, transforms, numTransforms, attributes, nLodLevel)
    typedef void (__cdecl* RenderTools_DrawModel_2_t)(void*, void*, void*, void*, int, void*, int);
    constexpr unsigned int RenderTools_DrawModel_2_RVA = 0x001EAF10;

    // engine2.dll+0x001EAF70  (size 0x5E)
    // managed: void (IntPtr, IntPtr, IntPtr, IntPtr, int, IntPtr, int)
    // called from: NativeEngine.RenderTools.DrawModel(renderContext, sceneLayer, hModel, hDrawArgBuffer, nBufferOffset, attributes, nLodLevel)
    typedef void (__cdecl* RenderTools_DrawModel_3_t)(void*, void*, void*, void*, int, void*, int);
    constexpr unsigned int RenderTools_DrawModel_3_RVA = 0x001EAF70;

    // engine2.dll+0x001EAFD0  (size 0x6B)
    // managed: void (IntPtr, IntPtr, IntPtr, IntPtr, IntPtr, int, IntPtr, int)
    // called from: NativeEngine.RenderTools.DrawModel(renderContext, sceneLayer, hModel, hTransformBuffer, hDrawArgBuffer, nBufferOffset, attributes, nLodLevel)
    typedef void (__cdecl* RenderTools_DrawModel_4_t)(void*, void*, void*, void*, void*, int, void*, int);
    constexpr unsigned int RenderTools_DrawModel_4_RVA = 0x001EAFD0;

    // engine2.dll+0x001EB040  (size 0xD5)
    // managed: void (IntPtr, IntPtr, IntPtr, int, int, int)
    // called from: NativeEngine.RenderTools.Compute(renderContext, attributes, pMode, tx, ty, tz)
    typedef void (__cdecl* RenderTools_Compute_t)(void*, void*, void*, int, int, int);
    constexpr unsigned int RenderTools_Compute_RVA = 0x001EB040;

    // engine2.dll+0x001EB120  (size 0xCE)
    // managed: void (IntPtr, IntPtr, IntPtr, IntPtr, uint)
    // called from: NativeEngine.RenderTools.ComputeIndirect(renderContext, attributes, pMode, hIndirectBuffer, nIndirectBufferOffset)
    typedef void (__cdecl* RenderTools_ComputeIndirect_t)(void*, void*, void*, void*, unsigned int);
    constexpr unsigned int RenderTools_ComputeIndirect_RVA = 0x001EB120;

    // engine2.dll+0x00205A70  (size 0x10)
    // managed: void (IntPtr, IntPtr, IntPtr, uint, uint, uint)
    // called from: NativeEngine.RenderTools.TraceRays(renderContext, attributes, pMode, tx, ty, tz)
    typedef void (__cdecl* RenderTools_TraceRays_t)(void*, void*, void*, unsigned int, unsigned int, unsigned int);
    constexpr unsigned int RenderTools_TraceRays_RVA = 0x00205A70;

    // engine2.dll+0x001CD9A0  (size 0xF)
    // managed: void (IntPtr, IntPtr, IntPtr, IntPtr, uint)
    // called from: NativeEngine.RenderTools.TraceRaysIndirect(renderContext, attributes, pMode, hIndirectBuffer, nIndirectBufferOffset)
    typedef void (__cdecl* RenderTools_TraceRaysIndirect_t)(void*, void*, void*, void*, unsigned int);
    constexpr unsigned int RenderTools_TraceRaysIndirect_RVA = 0x001CD9A0;

    // engine2.dll+0x001EB220  (size 0xFD)
    // managed: void (IntPtr, Sandbox.StringToken, IntPtr, IntPtr, int)
    // called from: NativeEngine.RenderTools.SetDynamicConstantBufferData(attributes, nTokenID, renderContext, data, dataSize)
    // UNREPRESENTABLE (struct by value) - typedef withheld:
    // typedef void (__cdecl* RenderTools_SetDynamicConstantBufferData_t)(void*, Sandbox.StringToken, void*, void*, int);
    constexpr unsigned int RenderTools_SetDynamicConstantBufferData_RVA = 0x001EB220;

    // engine2.dll+0x001EB320  (size 0x142)
    // managed: void (IntPtr, IntPtr, IntPtr, NativeRect*, int, int, uint, uint, uint, uint)
    // called from: NativeEngine.RenderTools.CopyTexture(renderContext, sourceTexture, destTexture, pSrcRect, nDestX, nDestY, nSrcMipSlice, nSrcArraySlice, nDstMipSlice, nDstArraySlice)
    typedef void (__cdecl* RenderTools_CopyTexture_t)(void*, void*, void*, void*, int, int, unsigned int, unsigned int, unsigned int, unsigned int);
    constexpr unsigned int RenderTools_CopyTexture_RVA = 0x001EB320;

    // engine2.dll+0x001EB470  (size 0x99)
    // managed: void (IntPtr, IntPtr, IntPtr, uint, uint)
    // called from: NativeEngine.RenderTools.SetGPUBufferData(renderContext, hGpuBuffer, pData, nDataSize, nOffset)
    typedef void (__cdecl* RenderTools_SetGPUBufferData_t)(void*, void*, void*, unsigned int, unsigned int);
    constexpr unsigned int RenderTools_SetGPUBufferData_RVA = 0x001EB470;

    // engine2.dll+0x001EB510  (size 0x86)
    // managed: void (IntPtr, IntPtr, uint)
    // called from: NativeEngine.RenderTools.FillGPUBuffer(renderContext, hBuffer, nFillValue)
    typedef void (__cdecl* RenderTools_FillGPUBuffer_t)(void*, void*, unsigned int);
    constexpr unsigned int RenderTools_FillGPUBuffer_RVA = 0x001EB510;

    // engine2.dll+0x001EB5A0  (size 0xAF)
    // managed: void (IntPtr, IntPtr, IntPtr, uint, uint, uint)
    // called from: NativeEngine.RenderTools.CopyGPUBuffer(renderContext, hSrcBuffer, hDstBuffer, nSrcOffset, nDstOffset, nSize)
    typedef void (__cdecl* RenderTools_CopyGPUBuffer_t)(void*, void*, void*, unsigned int, unsigned int, unsigned int);
    constexpr unsigned int RenderTools_CopyGPUBuffer_RVA = 0x001EB5A0;

    // engine2.dll+0x001EB650  (size 0x81)
    // managed: void (IntPtr, IntPtr, IntPtr, uint)
    // called from: NativeEngine.RenderTools.CopyGPUBufferHiddenStructureCount(renderContext, hSrcBuffer, hDestBuffer, nDestBufferOffset)
    typedef void (__cdecl* RenderTools_CopyGPUBufferHiddenStructureCount_t)(void*, void*, void*, unsigned int);
    constexpr unsigned int RenderTools_CopyGPUBufferHiddenStructureCount_RVA = 0x001EB650;

    // engine2.dll+0x001EB6E0  (size 0x86)
    // managed: void (IntPtr, IntPtr, uint)
    // called from: NativeEngine.RenderTools.SetGPUBufferHiddenStructureCount(renderContext, hBuffer, nCounter)
    typedef void (__cdecl* RenderTools_SetGPUBufferHiddenStructureCount_t)(void*, void*, unsigned int);
    constexpr unsigned int RenderTools_SetGPUBufferHiddenStructureCount_RVA = 0x001EB6E0;

    // engine2.dll+0x001EC570  (size 0x65)
    // managed: IntPtr ()
    // called from: NativeEngine.SteamInventory.GetAllItems()
    typedef void* (__cdecl* Steam_Inventory_GetAllItems_t)(void);
    constexpr unsigned int Steam_Inventory_GetAllItems_RVA = 0x001EC570;

    // engine2.dll+0x001EC5E0  (size 0x15)
    // managed: int ()
    // called from: NativeEngine.SteamInventory.DefinitionCount()
    typedef int (__cdecl* Steam_Inventory_DefinitionCount_t)(void);
    constexpr unsigned int Steam_Inventory_DefinitionCount_RVA = 0x001EC5E0;

    // engine2.dll+0x001EC600  (size 0x1C)
    // managed: int (int)
    // called from: NativeEngine.SteamInventory.GetDefinitionId(index)
    typedef int (__cdecl* Steam_Inventory_GetDefinitionId_t)(int);
    constexpr unsigned int Steam_Inventory_GetDefinitionId_RVA = 0x001EC600;

    // engine2.dll+0x001EC620  (size 0xEB)
    // managed: IntPtr (int, IntPtr)
    // called from: NativeEngine.SteamInventory.GetDefinitionProperty(definitionId, propertyName)
    typedef void* (__cdecl* Steam_Inventory_GetDefinitionProperty_t)(int, void*);
    constexpr unsigned int Steam_Inventory_GetDefinitionProperty_RVA = 0x001EC620;

    // engine2.dll+0x001EC710  (size 0x6B)
    // managed: int (int, ref ulong, ref ulong)
    // called from: NativeEngine.SteamInventory.GetDefinitionPrice(index, price, baseprice)
    typedef int (__cdecl* Steam_Inventory_GetDefinitionPrice_t)(int, void*, void*);
    constexpr unsigned int Steam_Inventory_GetDefinitionPrice_RVA = 0x001EC710;

    // engine2.dll+0x001EC780  (size 0x89)
    // managed: int ()
    // called from: NativeEngine.SteamInventory.HasPrices()
    typedef int (__cdecl* Steam_Inventory_HasPrices_t)(void);
    constexpr unsigned int Steam_Inventory_HasPrices_RVA = 0x001EC780;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr ()
    // called from: NativeEngine.SteamInventory.GetCurrency()
    typedef void* (__cdecl* Steam_Inventory_GetCurrency_t)(void);
    constexpr unsigned int Steam_Inventory_GetCurrency_RVA = 0x001C9700;

    // engine2.dll+0x00245E40  (size 0x32)
    // managed: void (int*, int)
    // called from: NativeEngine.SteamInventory.CheckOut(defs, count)
    typedef void (__cdecl* Steam_Inventory_CheckOut_t)(void*, int);
    constexpr unsigned int Steam_Inventory_CheckOut_RVA = 0x00245E40;

    // engine2.dll+0x001EC860  (size 0x1A)
    // managed: int ()
    // called from: NativeEngine.SteamInventory.IsCheckingOut()
    typedef int (__cdecl* Steam_Inventory_IsCheckingOut_t)(void);
    constexpr unsigned int Steam_Inventory_IsCheckingOut_RVA = 0x001EC860;

    // engine2.dll+0x001EC880  (size 0x35)
    // managed: int ()
    // called from: NativeEngine.SteamInventory.WasCheckoutSuccessful()
    typedef int (__cdecl* Steam_Inventory_WasCheckoutSuccessful_t)(void);
    constexpr unsigned int Steam_Inventory_WasCheckoutSuccessful_RVA = 0x001EC880;

    // engine2.dll+0x001EC8C0  (size 0x88)
    // managed: IntPtr (byte*, uint)
    // called from: NativeEngine.SteamInventory.Deserialize(buffer, bufferSize)
    typedef void* (__cdecl* Steam_Inventory_Deserialize_t)(void*, unsigned int);
    constexpr unsigned int Steam_Inventory_Deserialize_RVA = 0x001EC8C0;

    // engine2.dll+0x001EC950  (size 0x55)
    // managed: int (IntPtr, uint, int, int)
    // called from: NativeEngine.SteamScreenshots.WriteScreenshot(pubRGB, cubRGB, nWidth, nHeight)
    typedef int (__cdecl* Steam_Screenshots_WriteScreenshot_t)(void*, unsigned int, int, int);
    constexpr unsigned int Steam_Screenshots_WriteScreenshot_RVA = 0x001EC950;

    // engine2.dll+0x00248920  (size 0x144)
    // managed: IntPtr (ulong)
    // called from: NativeEngine.CUgcInstall.Create(fileid)
    typedef void* (__cdecl* SteamUgc_CUgcInstall_Create_t)(unsigned __int64);
    constexpr unsigned int SteamUgc_CUgcInstall_Create_RVA = 0x00248920;

    // engine2.dll+0x001EC9F0  (size 0x29)
    // managed: void (IntPtr)
    // called from: NativeEngine.CUgcInstall.System.IDisposable.Dispose()
    typedef void (__cdecl* SteamUgc_CUgcInstall_Dispose_t)(void*);
    constexpr unsigned int SteamUgc_CUgcInstall_Dispose_RVA = 0x001EC9F0;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CUgcInstall.GetResultJson()
    typedef void* (__cdecl* SteamUgc_CUgcInstall_GetResultJson_t)(void*);
    constexpr unsigned int SteamUgc_CUgcInstall_GetResultJson_RVA = 0x001C9700;

    // engine2.dll+0x001DACA0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcInstall.get_m_complete()
    typedef int (__cdecl* Get__SteamUgc_CUgcInstall_m_complete_t)(void*);
    constexpr unsigned int Get__SteamUgc_CUgcInstall_m_complete_RVA = 0x001DACA0;

    // engine2.dll+0x001DACB0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcInstall.set_m_complete(value)
    typedef void (__cdecl* Set__SteamUgc_CUgcInstall_m_complete_t)(void*, int);
    constexpr unsigned int Set__SteamUgc_CUgcInstall_m_complete_RVA = 0x001DACB0;

    // engine2.dll+0x001ECA50  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcInstall.get_m_success()
    typedef int (__cdecl* Get__SteamUgc_CUgcInstall_m_success_t)(void*);
    constexpr unsigned int Get__SteamUgc_CUgcInstall_m_success_RVA = 0x001ECA50;

    // engine2.dll+0x002471D0  (size 0x4E)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcInstall.set_m_success(value)
    typedef void (__cdecl* Set__SteamUgc_CUgcInstall_m_success_t)(void*, int);
    constexpr unsigned int Set__SteamUgc_CUgcInstall_m_success_RVA = 0x002471D0;

    // engine2.dll+0x001D8CB0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcInstall.get_m_resultCode()
    typedef int (__cdecl* Get__SteamUgc_CUgcInstall_m_resultCode_t)(void*);
    constexpr unsigned int Get__SteamUgc_CUgcInstall_m_resultCode_RVA = 0x001D8CB0;

    // engine2.dll+0x001D8CC0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcInstall.set_m_resultCode(value)
    typedef void (__cdecl* Set__SteamUgc_CUgcInstall_m_resultCode_t)(void*, int);
    constexpr unsigned int Set__SteamUgc_CUgcInstall_m_resultCode_RVA = 0x001D8CC0;

    // engine2.dll+0x002471D0  (size 0x4E)
    // managed: IntPtr (IntPtr, IntPtr)
    // called from: NativeEngine.CUgcQuery.CreateQuery(json, cursor)
    typedef void* (__cdecl* SteamUgc_CUgcQuery_CreateQuery_t)(void*, void*);
    constexpr unsigned int SteamUgc_CUgcQuery_CreateQuery_RVA = 0x002471D0;

    // engine2.dll+0x001ECA90  (size 0x29)
    // managed: void (IntPtr)
    // called from: NativeEngine.CUgcQuery.System.IDisposable.Dispose()
    typedef void (__cdecl* SteamUgc_CUgcQuery_Dispose_t)(void*);
    constexpr unsigned int SteamUgc_CUgcQuery_Dispose_RVA = 0x001ECA90;

    // engine2.dll+0x001C9700  (size 0x25)
    // managed: IntPtr (IntPtr)
    // called from: NativeEngine.CUgcQuery.GetResultJson()
    typedef void* (__cdecl* SteamUgc_CUgcQuery_GetResultJson_t)(void*);
    constexpr unsigned int SteamUgc_CUgcQuery_GetResultJson_RVA = 0x001C9700;

    // engine2.dll+0x001DACA0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcQuery.get_m_complete()
    typedef int (__cdecl* Get__SteamUgc_CUgcQuery_m_complete_t)(void*);
    constexpr unsigned int Get__SteamUgc_CUgcQuery_m_complete_RVA = 0x001DACA0;

    // engine2.dll+0x001DACB0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcQuery.set_m_complete(value)
    typedef void (__cdecl* Set__SteamUgc_CUgcQuery_m_complete_t)(void*, int);
    constexpr unsigned int Set__SteamUgc_CUgcQuery_m_complete_RVA = 0x001DACB0;

    // engine2.dll+0x001ECA50  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcQuery.get_m_success()
    typedef int (__cdecl* Get__SteamUgc_CUgcQuery_m_success_t)(void*);
    constexpr unsigned int Get__SteamUgc_CUgcQuery_m_success_RVA = 0x001ECA50;

    // engine2.dll+0x002471D0  (size 0x4E)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcQuery.set_m_success(value)
    typedef void (__cdecl* Set__SteamUgc_CUgcQuery_m_success_t)(void*, int);
    constexpr unsigned int Set__SteamUgc_CUgcQuery_m_success_RVA = 0x002471D0;

    // engine2.dll+0x001D8CB0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcQuery.get_m_resultCode()
    typedef int (__cdecl* Get__SteamUgc_CUgcQuery_m_resultCode_t)(void*);
    constexpr unsigned int Get__SteamUgc_CUgcQuery_m_resultCode_RVA = 0x001D8CB0;

    // engine2.dll+0x001D8CC0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcQuery.set_m_resultCode(value)
    typedef void (__cdecl* Set__SteamUgc_CUgcQuery_m_resultCode_t)(void*, int);
    constexpr unsigned int Set__SteamUgc_CUgcQuery_m_resultCode_RVA = 0x001D8CC0;

    // engine2.dll+0x00246E40  (size 0x17D)
    // managed: IntPtr ()
    // called from: NativeEngine.CUgcUpdate.CreateCommunityItem()
    typedef void* (__cdecl* SteamUgc_CUgcUpdate_CreateCommunityItem_t)(void);
    constexpr unsigned int SteamUgc_CUgcUpdate_CreateCommunityItem_RVA = 0x00246E40;

    // engine2.dll+0x00246E40  (size 0x17D)
    // managed: IntPtr ()
    // called from: NativeEngine.CUgcUpdate.CreateMtxItem()
    typedef void* (__cdecl* SteamUgc_CUgcUpdate_CreateMtxItem_t)(void);
    constexpr unsigned int SteamUgc_CUgcUpdate_CreateMtxItem_RVA = 0x00246E40;

    // engine2.dll+0x00246C80  (size 0x177)
    // managed: IntPtr (ulong)
    // called from: NativeEngine.CUgcUpdate.OpenCommunityItem(itemid)
    typedef void* (__cdecl* SteamUgc_CUgcUpdate_OpenCommunityItem_t)(unsigned __int64);
    constexpr unsigned int SteamUgc_CUgcUpdate_OpenCommunityItem_RVA = 0x00246C80;

    // engine2.dll+0x001ECB90  (size 0x29)
    // managed: void (IntPtr)
    // called from: NativeEngine.CUgcUpdate.System.IDisposable.Dispose()
    typedef void (__cdecl* SteamUgc_CUgcUpdate_Dispose_t)(void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_Dispose_RVA = 0x001ECB90;

    // engine2.dll+0x001ECBC0  (size 0x13)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CUgcUpdate.GetPublishedFileId()
    typedef unsigned __int64 (__cdecl* SteamUgc_CUgcUpdate_GetPublishedFileId_t)(void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_GetPublishedFileId_RVA = 0x001ECBC0;

    // engine2.dll+0x001ECBE0  (size 0x58)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CUgcUpdate.SetTitle(title)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_SetTitle_t)(void*, void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_SetTitle_RVA = 0x001ECBE0;

    // engine2.dll+0x001ECC40  (size 0x53)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CUgcUpdate.SetDescription(description)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_SetDescription_t)(void*, void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_SetDescription_RVA = 0x001ECC40;

    // engine2.dll+0x001ECCA0  (size 0x53)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CUgcUpdate.SetLanguage(language)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_SetLanguage_t)(void*, void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_SetLanguage_RVA = 0x001ECCA0;

    // engine2.dll+0x001ECD00  (size 0x53)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CUgcUpdate.SetMetadata(metadata)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_SetMetadata_t)(void*, void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_SetMetadata_RVA = 0x001ECD00;

    // engine2.dll+0x001ECD60  (size 0x4D)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CUgcUpdate.SetVisibility(visibility)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_SetVisibility_t)(void*, int);
    constexpr unsigned int SteamUgc_CUgcUpdate_SetVisibility_RVA = 0x001ECD60;

    // engine2.dll+0x001ECDB0  (size 0x9F)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CUgcUpdate.SetTag(tag)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_SetTag_t)(void*, void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_SetTag_RVA = 0x001ECDB0;

    // engine2.dll+0x001ECE50  (size 0x58)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CUgcUpdate.SetContentFolder(contentFolder)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_SetContentFolder_t)(void*, void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_SetContentFolder_RVA = 0x001ECE50;

    // engine2.dll+0x001ECEB0  (size 0x58)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CUgcUpdate.SetPreviewImage(previewFile)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_SetPreviewImage_t)(void*, void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_SetPreviewImage_RVA = 0x001ECEB0;

    // engine2.dll+0x001ECF10  (size 0x50)
    // managed: void (IntPtr, int)
    // called from: NativeEngine.CUgcUpdate.SetAllowLegacyUpload(allow)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_SetAllowLegacyUpload_t)(void*, int);
    constexpr unsigned int SteamUgc_CUgcUpdate_SetAllowLegacyUpload_RVA = 0x001ECF10;

    // engine2.dll+0x001ECF60  (size 0x73)
    // managed: void (IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.CUgcUpdate.AddKeyValueTag(key, value)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_AddKeyValueTag_t)(void*, void*, void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_AddKeyValueTag_RVA = 0x001ECF60;

    // engine2.dll+0x001ECFE0  (size 0x58)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CUgcUpdate.RemoveKeyValueTags(key)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_RemoveKeyValueTags_t)(void*, void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_RemoveKeyValueTags_RVA = 0x001ECFE0;

    // engine2.dll+0x001ED040  (size 0x3F)
    // managed: void (IntPtr)
    // called from: NativeEngine.CUgcUpdate.RemoveAllKeyValueTags()
    typedef void (__cdecl* SteamUgc_CUgcUpdate_RemoveAllKeyValueTags_t)(void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_RemoveAllKeyValueTags_RVA = 0x001ED040;

    // engine2.dll+0x001ED080  (size 0x68)
    // managed: void (IntPtr, IntPtr, int)
    // called from: NativeEngine.CUgcUpdate.AddPreviewFile(previewFile, type)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_AddPreviewFile_t)(void*, void*, int);
    constexpr unsigned int SteamUgc_CUgcUpdate_AddPreviewFile_RVA = 0x001ED080;

    // engine2.dll+0x001ED0F0  (size 0x58)
    // managed: void (IntPtr, IntPtr)
    // called from: NativeEngine.CUgcUpdate.AddPreviewVideo(videoId)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_AddPreviewVideo_t)(void*, void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_AddPreviewVideo_RVA = 0x001ED0F0;

    // engine2.dll+0x001ED150  (size 0x68)
    // managed: void (IntPtr, uint, IntPtr)
    // called from: NativeEngine.CUgcUpdate.UpdatePreviewFile(index, previewFile)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_UpdatePreviewFile_t)(void*, unsigned int, void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_UpdatePreviewFile_RVA = 0x001ED150;

    // engine2.dll+0x001ED1C0  (size 0x68)
    // managed: void (IntPtr, uint, IntPtr)
    // called from: NativeEngine.CUgcUpdate.UpdatePreviewVideo(index, videoId)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_UpdatePreviewVideo_t)(void*, unsigned int, void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_UpdatePreviewVideo_RVA = 0x001ED1C0;

    // engine2.dll+0x001ED230  (size 0x4D)
    // managed: void (IntPtr, uint)
    // called from: NativeEngine.CUgcUpdate.RemovePreview(index)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_RemovePreview_t)(void*, unsigned int);
    constexpr unsigned int SteamUgc_CUgcUpdate_RemovePreview_RVA = 0x001ED230;

    // engine2.dll+0x001ED280  (size 0x80)
    // managed: void (IntPtr, IntPtr, IntPtr)
    // called from: NativeEngine.CUgcUpdate.SetRequiredGameVersions(minVersion, maxVersion)
    typedef void (__cdecl* SteamUgc_CUgcUpdate_SetRequiredGameVersions_t)(void*, void*, void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_SetRequiredGameVersions_RVA = 0x001ED280;

    // engine2.dll+0x001ED300  (size 0x110)
    // managed: int (IntPtr, IntPtr)
    // called from: NativeEngine.CUgcUpdate.Submit(changeNote)
    typedef int (__cdecl* SteamUgc_CUgcUpdate_Submit_t)(void*, void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_Submit_RVA = 0x001ED300;

    // engine2.dll+0x001ED410  (size 0x100)
    // managed: float (IntPtr)
    // called from: NativeEngine.CUgcUpdate.GetProgressPercent()
    typedef float (__cdecl* SteamUgc_CUgcUpdate_GetProgressPercent_t)(void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_GetProgressPercent_RVA = 0x001ED410;

    // engine2.dll+0x001ED510  (size 0x5D)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CUgcUpdate.GetBytesProcessed()
    typedef unsigned __int64 (__cdecl* SteamUgc_CUgcUpdate_GetBytesProcessed_t)(void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_GetBytesProcessed_RVA = 0x001ED510;

    // engine2.dll+0x001ED570  (size 0x5D)
    // managed: ulong (IntPtr)
    // called from: NativeEngine.CUgcUpdate.GetBytesTotal()
    typedef unsigned __int64 (__cdecl* SteamUgc_CUgcUpdate_GetBytesTotal_t)(void*);
    constexpr unsigned int SteamUgc_CUgcUpdate_GetBytesTotal_RVA = 0x001ED570;

    // engine2.dll+0x001DACA0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcUpdate.get_m_creating()
    typedef int (__cdecl* Get__SteamUgc_CUgcUpdate_m_creating_t)(void*);
    constexpr unsigned int Get__SteamUgc_CUgcUpdate_m_creating_RVA = 0x001DACA0;

    // engine2.dll+0x001DACB0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcUpdate.set_m_creating(value)
    typedef void (__cdecl* Set__SteamUgc_CUgcUpdate_m_creating_t)(void*, int);
    constexpr unsigned int Set__SteamUgc_CUgcUpdate_m_creating_RVA = 0x001DACB0;

    // engine2.dll+0x001ECA50  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcUpdate.get_m_created()
    typedef int (__cdecl* Get__SteamUgc_CUgcUpdate_m_created_t)(void*);
    constexpr unsigned int Get__SteamUgc_CUgcUpdate_m_created_RVA = 0x001ECA50;

    // engine2.dll+0x002471D0  (size 0x4E)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcUpdate.set_m_created(value)
    typedef void (__cdecl* Set__SteamUgc_CUgcUpdate_m_created_t)(void*, int);
    constexpr unsigned int Set__SteamUgc_CUgcUpdate_m_created_RVA = 0x002471D0;

    // engine2.dll+0x001ED5D0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcUpdate.get_m_submitted()
    typedef int (__cdecl* Get__SteamUgc_CUgcUpdate_m_submitted_t)(void*);
    constexpr unsigned int Get__SteamUgc_CUgcUpdate_m_submitted_RVA = 0x001ED5D0;

    // engine2.dll+0x001ED5E0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcUpdate.set_m_submitted(value)
    typedef void (__cdecl* Set__SteamUgc_CUgcUpdate_m_submitted_t)(void*, int);
    constexpr unsigned int Set__SteamUgc_CUgcUpdate_m_submitted_RVA = 0x001ED5E0;

    // engine2.dll+0x001ED5F0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcUpdate.get_m_complete()
    typedef int (__cdecl* Get__SteamUgc_CUgcUpdate_m_complete_t)(void*);
    constexpr unsigned int Get__SteamUgc_CUgcUpdate_m_complete_RVA = 0x001ED5F0;

    // engine2.dll+0x001ED600  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcUpdate.set_m_complete(value)
    typedef void (__cdecl* Set__SteamUgc_CUgcUpdate_m_complete_t)(void*, int);
    constexpr unsigned int Set__SteamUgc_CUgcUpdate_m_complete_RVA = 0x001ED600;

    // engine2.dll+0x001EC3F0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcUpdate.get_m_success()
    typedef int (__cdecl* Get__SteamUgc_CUgcUpdate_m_success_t)(void*);
    constexpr unsigned int Get__SteamUgc_CUgcUpdate_m_success_RVA = 0x001EC3F0;

    // engine2.dll+0x001EC400  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcUpdate.set_m_success(value)
    typedef void (__cdecl* Set__SteamUgc_CUgcUpdate_m_success_t)(void*, int);
    constexpr unsigned int Set__SteamUgc_CUgcUpdate_m_success_RVA = 0x001EC400;

    // engine2.dll+0x001EC410  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcUpdate.get_m_bNeedsLegalAgreement()
    typedef int (__cdecl* Get__SteamUgc_CUgcUpdate_m_bNeedsLegalAgreement_t)(void*);
    constexpr unsigned int Get__SteamUgc_CUgcUpdate_m_bNeedsLegalAgreement_RVA = 0x001EC410;

    // engine2.dll+0x001EC420  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcUpdate.set_m_bNeedsLegalAgreement(value)
    typedef void (__cdecl* Set__SteamUgc_CUgcUpdate_m_bNeedsLegalAgreement_t)(void*, int);
    constexpr unsigned int Set__SteamUgc_CUgcUpdate_m_bNeedsLegalAgreement_RVA = 0x001EC420;

    // engine2.dll+0x001825E0  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcUpdate.get_m_resultCode()
    typedef int (__cdecl* Get__SteamUgc_CUgcUpdate_m_resultCode_t)(void*);
    constexpr unsigned int Get__SteamUgc_CUgcUpdate_m_resultCode_RVA = 0x001825E0;

    // engine2.dll+0x001D27B0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.CUgcUpdate.set_m_resultCode(value)
    typedef void (__cdecl* Set__SteamUgc_CUgcUpdate_m_resultCode_t)(void*, int);
    constexpr unsigned int Set__SteamUgc_CUgcUpdate_m_resultCode_RVA = 0x001D27B0;

    // engine2.dll+0x001ED610  (size 0x3F)
    // managed: IntPtr (IntPtr, int)
    // called from: NativeEngine.VertexLayout.Create(name, size)
    typedef void* (__cdecl* VertexLayout_Create_t)(void*, int);
    constexpr unsigned int VertexLayout_Create_RVA = 0x001ED610;

    // engine2.dll+0x001ED650  (size 0x29)
    // managed: void (IntPtr)
    // called from: NativeEngine.VertexLayout.Destroy()
    typedef void (__cdecl* VertexLayout_Destroy_t)(void*);
    constexpr unsigned int VertexLayout_Destroy_RVA = 0x001ED650;

    // engine2.dll+0x001C4A40  (size 0x102)
    // managed: void (IntPtr)
    // called from: NativeEngine.VertexLayout.Free()
    typedef void (__cdecl* VertexLayout_Free_t)(void*);
    constexpr unsigned int VertexLayout_Free_RVA = 0x001C4A40;

    // engine2.dll+0x001ED6A0  (size 0x11F)
    // managed: void (IntPtr, IntPtr, int, uint, int)
    // called from: NativeEngine.VertexLayout.Add(semanticName, semanticIndex, format, offset)
    typedef void (__cdecl* VertexLayout_Add_t)(void*, void*, int, unsigned int, int);
    constexpr unsigned int VertexLayout_Add_RVA = 0x001ED6A0;

    // engine2.dll+0x001C4B50  (size 0xEB)
    // managed: void (IntPtr)
    // called from: NativeEngine.VertexLayout.Build()
    typedef void (__cdecl* VertexLayout_Build_t)(void*);
    constexpr unsigned int VertexLayout_Build_RVA = 0x001C4B50;

    // engine2.dll+0x001AD980  (size 0x0)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.VertexLayout.get_m_Size()
    typedef int (__cdecl* Get__VertexLayout_m_Size_t)(void*);
    constexpr unsigned int Get__VertexLayout_m_Size_RVA = 0x001AD980;

    // engine2.dll+0x001EBDD0  (size 0x0)
    // managed: void (IntPtr, int)  [SuppressGCTransition]
    // called from: NativeEngine.VertexLayout.set_m_Size(value)
    typedef void (__cdecl* Set__VertexLayout_m_Size_t)(void*, int);
    constexpr unsigned int Set__VertexLayout_m_Size_RVA = 0x001EBDD0;

    // engine2.dll+0x001D01B0  (size 0x7F)
    // managed: void (IntPtr)
    // called from: NativeEngine.VSound_t.DestroyStrongHandle()
    typedef void (__cdecl* VSound_t_DestroyStrongHandle_t)(void*);
    constexpr unsigned int VSound_t_DestroyStrongHandle_RVA = 0x001D01B0;

    // engine2.dll+0x001D0230  (size 0x26)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.VSound_t.IsStrongHandleValid()
    typedef int (__cdecl* VSound_t_IsStrongHandleValid_t)(void*);
    constexpr unsigned int VSound_t_IsStrongHandleValid_RVA = 0x001D0230;

    // engine2.dll+0x001D0260  (size 0x20)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.VSound_t.IsError()
    typedef int (__cdecl* VSound_t_IsError_t)(void*);
    constexpr unsigned int VSound_t_IsError_RVA = 0x001D0260;

    // engine2.dll+0x001D0280  (size 0x2C)
    // managed: int (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.VSound_t.IsStrongHandleLoaded()
    typedef int (__cdecl* VSound_t_IsStrongHandleLoaded_t)(void*);
    constexpr unsigned int VSound_t_IsStrongHandleLoaded_RVA = 0x001D0280;

    // engine2.dll+0x001D02B0  (size 0x80)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.VSound_t.CopyStrongHandle()
    typedef void* (__cdecl* VSound_t_CopyStrongHandle_t)(void*);
    constexpr unsigned int VSound_t_CopyStrongHandle_RVA = 0x001D02B0;

    // engine2.dll+0x001D0330  (size 0x12)
    // managed: IntPtr (IntPtr)  [SuppressGCTransition]
    // called from: NativeEngine.VSound_t.GetBindingPtr()
    typedef void* (__cdecl* VSound_t_GetBindingPtr_t)(void*);
    constexpr unsigned int VSound_t_GetBindingPtr_RVA = 0x001D0330;

    // engine2.dll+0x001EDF40  (size 0x2C)
    // managed: long (IntPtr)
    // called from: NativeEngine.VSound_t.format()
    typedef __int64 (__cdecl* VSound_t_format_t)(void*);
    constexpr unsigned int VSound_t_format_RVA = 0x001EDF40;

    // engine2.dll+0x001EDF70  (size 0x39)
    // managed: int (IntPtr)
    // called from: NativeEngine.VSound_t.BitsPerSample()
    typedef int (__cdecl* VSound_t_BitsPerSample_t)(void*);
    constexpr unsigned int VSound_t_BitsPerSample_RVA = 0x001EDF70;

    // engine2.dll+0x001EDFB0  (size 0x2C)
    // managed: int (IntPtr)
    // called from: NativeEngine.VSound_t.channels()
    typedef int (__cdecl* VSound_t_channels_t)(void*);
    constexpr unsigned int VSound_t_channels_RVA = 0x001EDFB0;

    // engine2.dll+0x001EDFE0  (size 0x3A)
    // managed: int (IntPtr)
    // called from: NativeEngine.VSound_t.BytesPerSample()
    typedef int (__cdecl* VSound_t_BytesPerSample_t)(void*);
    constexpr unsigned int VSound_t_BytesPerSample_RVA = 0x001EDFE0;

    // engine2.dll+0x001EE020  (size 0x49)
    // managed: int (IntPtr)
    // called from: NativeEngine.VSound_t.m_sampleFrameSize()
    typedef int (__cdecl* VSound_t_m_sampleFrameSize_t)(void*);
    constexpr unsigned int VSound_t_m_sampleFrameSize_RVA = 0x001EE020;

    // engine2.dll+0x001EE070  (size 0x2B)
    // managed: int (IntPtr)
    // called from: NativeEngine.VSound_t.m_rate()
    typedef int (__cdecl* VSound_t_m_rate_t)(void*);
    constexpr unsigned int VSound_t_m_rate_RVA = 0x001EE070;

    // engine2.dll+0x001EE0A0  (size 0x2F)
    // managed: float (IntPtr)
    // called from: NativeEngine.VSound_t.Duration()
    typedef float (__cdecl* VSound_t_Duration_t)(void*);
    constexpr unsigned int VSound_t_Duration_RVA = 0x001EE0A0;

    // engine2.dll+0x001EE0D0  (size 0xDE)
    // managed: IntPtr ()
    // called from: NativeEngine.WindowsGlue.FindFile()
    typedef void* (__cdecl* WindowsGlue_FindFile_t)(void);
    constexpr unsigned int WindowsGlue_FindFile_RVA = 0x001EE0D0;
}
