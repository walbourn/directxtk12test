//--------------------------------------------------------------------------------------
// File: DirectXTKTest.h
//
// Helper header for DirectX Tool Kit for DX12 test suite
//
// Copyright (c) Microsoft Corporation.
// Licensed under the MIT License.
//
// https://go.microsoft.com/fwlink/?LinkID=615561
//-------------------------------------------------------------------------------------

#pragma once

#ifdef COMBO_GDK
#include "DeviceResourcesGDK.h"
#ifdef _GAMING_DESKTOP
#define PC
#define LOSTDEVICE
#else
#define XBOX
#endif
#elif defined(_GAMING_XBOX)
#define XBOX
#include "DeviceResourcesGXDK.h"
#elif defined(_XBOX_ONE) && defined(_TITLE)
#define XBOX
#define COREWINDOW
#include "DeviceResourcesXDK.h"

#elif defined(WINAPI_FAMILY) && (WINAPI_FAMILY == WINAPI_FAMILY_APP)
#define UWP
#define COREWINDOW
#define LOSTDEVICE
#include "DeviceResourcesUWP.h"

#else
#define PC
#define LOSTDEVICE
#include "DeviceResourcesPC.h"

#endif

#if defined(USING_DIRECTX_HEADERS) && defined(__MINGW32__)
// Workaround for issue with libdxguid.a
extern "C" const GUID __declspec(selectany) IID_ID3D12Device16
    = { 0xb34a50dd, 0xe102, 0x428f, { 0x82, 0xa0, 0x82, 0x29, 0x4a, 0x27, 0xbb, 0xe6 } };
#endif
