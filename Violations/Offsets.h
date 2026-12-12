#pragma once

typedef unsigned long long uintptr_t;

namespace Offsets {
	// Hyperion
	constexpr uintptr_t ViolationTable = 0x38A00;
	constexpr int ViolationsIndex = 0x8;
	constexpr int EncodedViolations = 0xD;

	constexpr int XorTableIndex = 0x0; // not always present
	
	// Instance     
	constexpr uintptr_t DatamodelArbiter = 0x9B1EF88;
	constexpr int ArbiterToDatamodel = 0x1F0;
	constexpr int Children = 0x70;
	constexpr int ScriptContext = 0x440;

	// Structs
	constexpr int LGlobal = 0x18; // L->global
	constexpr int RegistryFree = 0x630; // global->registryfree

	// Luau
	constexpr int GlobalStates = 0x1A0;
	constexpr int ActorState = 0x320;
	constexpr int GlobalState = 0x110;
	constexpr int EncryptedState = 0x210;
}