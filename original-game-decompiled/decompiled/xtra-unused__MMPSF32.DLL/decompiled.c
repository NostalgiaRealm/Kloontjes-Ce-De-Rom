/* Ghidra 12.1.4 generated C-like pseudocode for MMPSF32.DLL.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== DllEntryPoint @ 10001000 ==== 
 * signature: undefined4 __stdcall DllEntryPoint(HMODULE param_1)
 * body: 10001000-100010ec
 */

undefined4 DllEntryPoint(HMODULE param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char local_208 [260];
  CHAR local_104 [260];
  
                    /* 0x1000  1  DllEntryPoint */
  uVar5 = 0;
  GetModuleFileNameA(param_1,local_104,0x104);
  uVar2 = 0xffffffff;
  pcVar6 = local_104;
  do {
    pcVar7 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar6 = pcVar7 + -uVar2;
  pcVar7 = local_208;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar6 = local_208;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  for (iVar4 = ~uVar2 - 2; 0 < iVar4; iVar4 = iVar4 + -1) {
    if (local_208[iVar4] == '\\') {
      local_208[iVar4 + 1] = '\0';
      break;
    }
  }
  uVar2 = 0xffffffff;
  pcVar6 = local_208;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  LoadStringA(param_1,1,&stack0xfffffdf7 + ~uVar2,0x104 - (~uVar2 - 1));
  iVar4 = FUN_10001380();
  if ((iVar4 != 0) && (iVar4 = FUN_1000131d(), iVar4 != 0)) {
    uVar5 = 1;
  }
  return uVar5;
}



/* ==== MstrmndTo16_LoadLibrary16 @ 100010f0 ==== 
 * signature: undefined __stdcall MstrmndTo16_LoadLibrary16(void)
 * body: 100010f0-100010fc
 */

void MstrmndTo16_LoadLibrary16(void)

{
                    /* 0x10f0  10  MstrmndTo16_LoadLibrary16 */
  FUN_100013ae();
  return;
}



/* ==== MstrmndTo16_FreeLibrary16 @ 10001100 ==== 
 * signature: uint __stdcall MstrmndTo16_FreeLibrary16(void)
 * body: 10001100-1000110f
 */

uint MstrmndTo16_FreeLibrary16(void)

{
  uint uVar1;
  
                    /* 0x1100  11  MstrmndTo16_FreeLibrary16 */
  uVar1 = FUN_100013cc();
  return uVar1 & 0xffff0000;
}



/* ==== MstrmndTo16_FindProcAddress16 @ 10001110 ==== 
 * signature: undefined __stdcall MstrmndTo16_FindProcAddress16(undefined2 param_1)
 * body: 10001110-10001121
 */

void MstrmndTo16_FindProcAddress16(undefined2 param_1)

{
                    /* 0x1110  12  MstrmndTo16_FindProcAddress16 */
  FUN_100013e3(param_1);
  return;
}



/* ==== MstrmndTo16_FreeProc16 @ 10001130 ==== 
 * signature: undefined __stdcall MstrmndTo16_FreeProc16(void)
 * body: 10001130-1000113c
 */

void MstrmndTo16_FreeProc16(void)

{
                    /* 0x1130  13  MstrmndTo16_FreeProc16 */
  FUN_1000155b();
  return;
}



/* ==== MstrmndTo16_FindResByNumber16 @ 10001140 ==== 
 * signature: undefined __stdcall MstrmndTo16_FindResByNumber16(undefined2 param_1, undefined4 param_2)
 * body: 10001140-10001156
 */

void MstrmndTo16_FindResByNumber16(undefined2 param_1,undefined4 param_2)

{
                    /* 0x1140  14  MstrmndTo16_FindResByNumber16 */
  FUN_1000140c(param_1,param_2);
  return;
}



/* ==== MstrmndTo16_FreeResource16 @ 10001160 ==== 
 * signature: undefined __stdcall MstrmndTo16_FreeResource16(void)
 * body: 10001160-1000116c
 */

void MstrmndTo16_FreeResource16(void)

{
                    /* 0x1160  15  MstrmndTo16_FreeResource16 */
  FUN_1000148e();
  return;
}



/* ==== MstrmndTo16_GlobalSize16 @ 10001170 ==== 
 * signature: undefined __stdcall MstrmndTo16_GlobalSize16(void)
 * body: 10001170-1000117c
 */

void MstrmndTo16_GlobalSize16(void)

{
                    /* 0x1170  16  MstrmndTo16_GlobalSize16 */
  FUN_10001431();
  return;
}



/* ==== MstrmndTo16_LoadResource16 @ 10001180 ==== 
 * signature: undefined __stdcall MstrmndTo16_LoadResource16(void)
 * body: 10001180-10001191
 */

void MstrmndTo16_LoadResource16(void)

{
                    /* 0x1180  17  MstrmndTo16_LoadResource16 */
  FUN_1000144f();
  return;
}



/* ==== MstrmndTo16_LockResource16 @ 100011a0 ==== 
 * signature: undefined __stdcall MstrmndTo16_LockResource16(undefined2 param_1)
 * body: 100011a0-100011ac
 */

void MstrmndTo16_LockResource16(undefined2 param_1)

{
                    /* 0x11a0  18  MstrmndTo16_LockResource16 */
  FUN_1000146a(param_1);
  return;
}



/* ==== MstrmndTo16_UnlockResource16 @ 100011b0 ==== 
 * signature: undefined __stdcall MstrmndTo16_UnlockResource16(void)
 * body: 100011b0-100011bc
 */

void MstrmndTo16_UnlockResource16(void)

{
                    /* 0x11b0  19  MstrmndTo16_UnlockResource16 */
  FUN_1000148a();
  return;
}



/* ==== MstrmndTo16_CallFilter16 @ 100011c0 ==== 
 * signature: undefined __stdcall MstrmndTo16_CallFilter16(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined2 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * body: 100011c0-100011f0
 */

void MstrmndTo16_CallFilter16
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
                    /* 0x11c0  20  MstrmndTo16_CallFilter16 */
  FUN_100014a5(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



/* ==== MstrmndTo16_CopyPseudoHandleData16 @ 10001200 ==== 
 * signature: undefined4 __stdcall MstrmndTo16_CopyPseudoHandleData16(void)
 * body: 10001200-10001204
 */

undefined4 MstrmndTo16_CopyPseudoHandleData16(void)

{
                    /* 0x1200  21  MstrmndTo16_CopyPseudoHandleData16 */
  return 0;
}



/* ==== MstrmndTo16_DataToNewPseudoHandle16 @ 10001210 ==== 
 * signature: undefined __stdcall MstrmndTo16_DataToNewPseudoHandle16(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001210-10001226
 */

void MstrmndTo16_DataToNewPseudoHandle16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
                    /* 0x1210  22  MstrmndTo16_DataToNewPseudoHandle16 */
  FUN_1000150f(param_1,param_2,param_3);
  return;
}



/* ==== MstrmndTo16_DecipherPseudoHandle16 @ 10001230 ==== 
 * signature: undefined __stdcall MstrmndTo16_DecipherPseudoHandle16(void)
 * body: 10001230-1000123c
 */

void MstrmndTo16_DecipherPseudoHandle16(void)

{
                    /* 0x1230  23  MstrmndTo16_DecipherPseudoHandle16 */
  FUN_1000153a();
  return;
}



/* ==== MstrmndTo16_DisposePseudoHandle16 @ 10001240 ==== 
 * signature: undefined __stdcall MstrmndTo16_DisposePseudoHandle16(void)
 * body: 10001240-1000124c
 */

void MstrmndTo16_DisposePseudoHandle16(void)

{
                    /* 0x1240  24  MstrmndTo16_DisposePseudoHandle16 */
  FUN_10001557();
  return;
}



/* ==== MstrmndTo16_PseudoHandleSize16 @ 10001250 ==== 
 * signature: undefined __stdcall MstrmndTo16_PseudoHandleSize16(void)
 * body: 10001250-10001261
 */

void MstrmndTo16_PseudoHandleSize16(void)

{
                    /* 0x1250  25  MstrmndTo16_PseudoHandleSize16 */
  FUN_10001571();
  return;
}



/* ==== MstrmndTo16_DataToHandle16 @ 10001270 ==== 
 * signature: undefined __stdcall MstrmndTo16_DataToHandle16(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001270-10001286
 */

void MstrmndTo16_DataToHandle16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
                    /* 0x1270  26  MstrmndTo16_DataToHandle16 */
  FUN_10001591(param_1,param_2,param_3);
  return;
}



/* ==== MstrmndTo16_DataFromHandle16 @ 10001290 ==== 
 * signature: undefined __stdcall MstrmndTo16_DataFromHandle16(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001290-100012a6
 */

void MstrmndTo16_DataFromHandle16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
                    /* 0x1290  27  MstrmndTo16_DataFromHandle16 */
  FUN_100015b5(param_1,param_2,param_3);
  return;
}



/* ==== MstrmndFrom16_TestConnect @ 100012b0 ==== 
 * signature: undefined __stdcall MstrmndFrom16_TestConnect(void)
 * body: 100012b0-100012b2
 */

void MstrmndFrom16_TestConnect(void)

{
                    /* 0x12b0  6  MstrmndFrom16_TestConnect */
  return;
}



/* ==== MstrmndFrom16_TestCancelPressed @ 100012c0 ==== 
 * signature: uint __stdcall MstrmndFrom16_TestCancelPressed(int * param_1)
 * body: 100012c0-100012d3
 */

uint MstrmndFrom16_TestCancelPressed(int *param_1)

{
  uint in_EAX;
  uint uVar1;
  
                    /* 0x12c0  5  MstrmndFrom16_TestCancelPressed */
  uVar1 = in_EAX & 0xffff0000;
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x1c))(param_1);
  }
  return uVar1;
}



/* ==== MstrmndFrom16_SetProgress @ 100012e0 ==== 
 * signature: undefined __stdcall MstrmndFrom16_SetProgress(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 100012e0-100012fa
 */

void MstrmndFrom16_SetProgress(int *param_1,undefined4 param_2,undefined4 param_3)

{
                    /* 0x12e0  4  MstrmndFrom16_SetProgress */
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3);
  }
  return;
}



/* ==== FUN_1000131d @ 1000131d ==== 
 * signature: undefined __stdcall FUN_1000131d(void)
 * body: 1000131d-1000132d
 */

void FUN_1000131d(void)

{
  ThunkConnect32(&mm16to32_ThunkData32);
  return;
}



/* ==== FUN_1000132e @ 1000132e ==== 
 * signature: undefined FUN_1000132e(void)
 * body: 1000132e-1000132f
 */

void FUN_1000132e(void)

{
  return;
}



/* ==== FUN_10001330 @ 10001330 ==== 
 * signature: undefined FUN_10001330(void)
 * body: 10001330-10001334
 */

void FUN_10001330(void)

{
  return;
}



/* ==== FUN_10001335 @ 10001335 ==== 
 * signature: undefined FUN_10001335(void)
 * body: 10001335-10001337
 */

void FUN_10001335(void)

{
  return;
}



/* ==== FUN_10001338 @ 10001338 ==== 
 * signature: undefined FUN_10001338(void)
 * body: 10001338-1000133c
 */

void FUN_10001338(void)

{
  return;
}



/* ==== FUN_1000133d @ 1000133d ==== 
 * signature: undefined FUN_1000133d(void)
 * body: 1000133d-10001356
 */

void FUN_1000133d(void)

{
  int unaff_EBX;
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(unaff_EBX + 0x16);
  uVar2 = *(undefined4 *)(unaff_EBX + 0x1a);
  piVar1 = *(int **)(unaff_EBX + 0x1e);
  K32Thk1632Prolog();
  MstrmndFrom16_SetProgress(piVar1,uVar2,uVar3);
  K32Thk1632Epilog();
  return;
}



/* ==== FUN_10001357 @ 10001357 ==== 
 * signature: undefined FUN_10001357(void)
 * body: 10001357-1000136a
 */

void FUN_10001357(void)

{
  int unaff_EBX;
  int *piVar1;
  
  piVar1 = *(int **)(unaff_EBX + 0x16);
  K32Thk1632Prolog();
  MstrmndFrom16_TestCancelPressed(piVar1);
  K32Thk1632Epilog();
  return;
}



/* ==== FUN_1000136b @ 1000136b ==== 
 * signature: undefined FUN_1000136b(void)
 * body: 1000136b-1000137e
 */

void FUN_1000136b(void)

{
  int unaff_EBX;
  
  K32Thk1632Prolog(*(undefined4 *)(unaff_EBX + 0x16));
  MstrmndFrom16_TestConnect();
  K32Thk1632Epilog();
  return;
}



/* ==== FUN_10001380 @ 10001380 ==== 
 * signature: undefined __stdcall FUN_10001380(void)
 * body: 10001380-10001390
 */

void FUN_10001380(void)

{
  ThunkConnect32(&mm32to16_ThunkData32);
  return;
}



/* ==== FUN_100013ae @ 100013ae ==== 
 * signature: undefined __stdcall FUN_100013ae(void)
 * body: 100013ae-100013cb
 */

void FUN_100013ae(void)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_8();
  (*(code *)&SUB_10002048)(uVar1);
  SUnMapLS_IP_EBP_8();
  return;
}



/* ==== FUN_100013cc @ 100013cc ==== 
 * signature: undefined __stdcall FUN_100013cc(void)
 * body: 100013cc-100013e2
 */

void FUN_100013cc(void)

{
  (*(code *)&SUB_10002048)();
  return;
}



/* ==== FUN_100013e3 @ 100013e3 ==== 
 * signature: undefined __stdcall FUN_100013e3(undefined2 param_1)
 * body: 100013e3-1000140b
 */

void FUN_100013e3(undefined2 param_1)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_12(param_1);
  (*(code *)&SUB_10002048)(uVar1);
  SUnMapLS_IP_EBP_12();
  return;
}



/* ==== FUN_1000140c @ 1000140c ==== 
 * signature: undefined __stdcall FUN_1000140c(undefined2 param_1, undefined4 param_2)
 * body: 1000140c-10001430
 */

void FUN_1000140c(undefined2 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_16(param_2,param_1);
  (*(code *)&SUB_10002048)(uVar1);
  SUnMapLS_IP_EBP_16();
  return;
}



/* ==== FUN_10001431 @ 10001431 ==== 
 * signature: uint __stdcall FUN_10001431(void)
 * body: 10001431-1000144e
 */

uint FUN_10001431(void)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)&SUB_10002048)();
  return (uint)uVar1 & 0xffff | (int)((ulonglong)uVar1 >> 0x20) << 0x10;
}



/* ==== FUN_1000144f @ 1000144f ==== 
 * signature: undefined __stdcall FUN_1000144f(void)
 * body: 1000144f-10001469
 */

void FUN_1000144f(void)

{
  (*(code *)&SUB_10002048)();
  return;
}



/* ==== FUN_1000146a @ 1000146a ==== 
 * signature: undefined __stdcall FUN_1000146a(undefined2 param_1)
 * body: 1000146a-10001489
 */

void FUN_1000146a(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 extraout_DX;
  
  uVar1 = (*(code *)&SUB_10002048)(param_1);
  MapSL(CONCAT22(extraout_DX,uVar1));
  return;
}



/* ==== FUN_1000148a @ 1000148a ==== 
 * signature: undefined __stdcall FUN_1000148a(void)
 * body: 1000148a-1000148d
 */

void FUN_1000148a(void)

{
  (*(code *)&SUB_10002048)();
  return;
}



/* ==== FUN_1000148e @ 1000148e ==== 
 * signature: undefined __stdcall FUN_1000148e(void)
 * body: 1000148e-100014a4
 */

void FUN_1000148e(void)

{
  (*(code *)&SUB_10002048)();
  return;
}



/* ==== FUN_100014a5 @ 100014a5 ==== 
 * signature: undefined __stdcall FUN_100014a5(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined2 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * body: 100014a5-100014e0
 */

void FUN_100014a5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_8();
  SMapLS_IP_EBP_20(param_3,param_2,uVar1);
  (*(code *)&SUB_10002048)(param_8,param_7,param_6,param_5);
  SUnMapLS_IP_EBP_8();
  SUnMapLS_IP_EBP_20();
  return;
}



/* ==== FUN_100014e1 @ 100014e1 ==== 
 * signature: undefined FUN_100014e1(void)
 * body: 100014e1-1000150e
 */

void FUN_100014e1(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_20(param_3,param_2,param_1);
  (*(code *)&SUB_10002048)(uVar1);
  SUnMapLS_IP_EBP_20();
  return;
}



/* ==== FUN_1000150f @ 1000150f ==== 
 * signature: undefined __stdcall FUN_1000150f(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000150f-10001539
 */

void FUN_1000150f(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_8();
  (*(code *)&SUB_10002048)(param_3,param_2,uVar1);
  SUnMapLS_IP_EBP_8();
  return;
}



/* ==== FUN_1000153a @ 1000153a ==== 
 * signature: uint __stdcall FUN_1000153a(void)
 * body: 1000153a-10001556
 */

uint FUN_1000153a(void)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)&SUB_10002048)();
  return (uint)uVar1 & 0xffff | (int)((ulonglong)uVar1 >> 0x20) << 0x10;
}



/* ==== FUN_10001557 @ 10001557 ==== 
 * signature: undefined __stdcall FUN_10001557(void)
 * body: 10001557-1000155a
 */

void FUN_10001557(void)

{
  (*(code *)&SUB_10002048)();
  return;
}



/* ==== FUN_1000155b @ 1000155b ==== 
 * signature: undefined __stdcall FUN_1000155b(void)
 * body: 1000155b-10001570
 */

void FUN_1000155b(void)

{
  (*(code *)&SUB_10002048)();
  return;
}



/* ==== FUN_10001571 @ 10001571 ==== 
 * signature: uint __stdcall FUN_10001571(void)
 * body: 10001571-10001590
 */

uint FUN_10001571(void)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)&SUB_10002048)();
  return (uint)uVar1 & 0xffff | (int)((ulonglong)uVar1 >> 0x20) << 0x10;
}



/* ==== FUN_10001591 @ 10001591 ==== 
 * signature: undefined __stdcall FUN_10001591(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001591-100015b4
 */

void FUN_10001591(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_12(param_1);
  (*(code *)&SUB_10002048)(param_3,uVar1);
  SUnMapLS_IP_EBP_12();
  return;
}



/* ==== FUN_100015b5 @ 100015b5 ==== 
 * signature: undefined __stdcall FUN_100015b5(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100015b5-100015d8
 */

void FUN_100015b5(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_8();
  (*(code *)&SUB_10002048)(param_3,param_2,uVar1);
  SUnMapLS_IP_EBP_8();
  return;
}



/* ==== KERNEL32.DLL::ThunkConnect32 @ 100015da ==== 
 * signature: undefined ThunkConnect32(void)
 * body: 100015da-100015df
 * thunk to: KERNEL32.DLL::ThunkConnect32
 */

void ThunkConnect32(void)

{
                    /* WARNING: Could not recover jumptable at 0x100015da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ThunkConnect32();
  return;
}



/* ==== KERNEL32.DLL::K32Thk1632Prolog @ 100015e0 ==== 
 * signature: undefined K32Thk1632Prolog(void)
 * body: 100015e0-100015e5
 * thunk to: KERNEL32.DLL::K32Thk1632Prolog
 */

void K32Thk1632Prolog(void)

{
                    /* WARNING: Could not recover jumptable at 0x100015e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  K32Thk1632Prolog();
  return;
}



/* ==== KERNEL32.DLL::K32Thk1632Epilog @ 100015e6 ==== 
 * signature: undefined K32Thk1632Epilog(void)
 * body: 100015e6-100015eb
 * thunk to: KERNEL32.DLL::K32Thk1632Epilog
 */

void K32Thk1632Epilog(void)

{
                    /* WARNING: Could not recover jumptable at 0x100015e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  K32Thk1632Epilog();
  return;
}



/* ==== KERNEL32.DLL::SMapLS_IP_EBP_12 @ 100015ec ==== 
 * signature: undefined SMapLS_IP_EBP_12(void)
 * body: 100015ec-100015f1
 * thunk to: KERNEL32.DLL::SMapLS_IP_EBP_12
 */

void SMapLS_IP_EBP_12(void)

{
                    /* WARNING: Could not recover jumptable at 0x100015ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SMapLS_IP_EBP_12();
  return;
}



/* ==== KERNEL32.DLL::SMapLS_IP_EBP_20 @ 100015f2 ==== 
 * signature: undefined SMapLS_IP_EBP_20(void)
 * body: 100015f2-100015f7
 * thunk to: KERNEL32.DLL::SMapLS_IP_EBP_20
 */

void SMapLS_IP_EBP_20(void)

{
                    /* WARNING: Could not recover jumptable at 0x100015f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SMapLS_IP_EBP_20();
  return;
}



/* ==== KERNEL32.DLL::SMapLS_IP_EBP_16 @ 100015f8 ==== 
 * signature: undefined SMapLS_IP_EBP_16(void)
 * body: 100015f8-100015fd
 * thunk to: KERNEL32.DLL::SMapLS_IP_EBP_16
 */

void SMapLS_IP_EBP_16(void)

{
                    /* WARNING: Could not recover jumptable at 0x100015f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SMapLS_IP_EBP_16();
  return;
}



/* ==== KERNEL32.DLL::SMapLS_IP_EBP_8 @ 100015fe ==== 
 * signature: undefined SMapLS_IP_EBP_8(void)
 * body: 100015fe-10001603
 * thunk to: KERNEL32.DLL::SMapLS_IP_EBP_8
 */

void SMapLS_IP_EBP_8(void)

{
                    /* WARNING: Could not recover jumptable at 0x100015fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SMapLS_IP_EBP_8();
  return;
}



/* ==== KERNEL32.DLL::MapSL @ 10001604 ==== 
 * signature: undefined MapSL(void)
 * body: 10001604-10001609
 * thunk to: KERNEL32.DLL::MapSL
 */

void MapSL(void)

{
                    /* WARNING: Could not recover jumptable at 0x10001604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MapSL();
  return;
}



/* ==== KERNEL32.DLL::SUnMapLS_IP_EBP_12 @ 1000160a ==== 
 * signature: undefined SUnMapLS_IP_EBP_12(void)
 * body: 1000160a-1000160f
 * thunk to: KERNEL32.DLL::SUnMapLS_IP_EBP_12
 */

void SUnMapLS_IP_EBP_12(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000160a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SUnMapLS_IP_EBP_12();
  return;
}



/* ==== KERNEL32.DLL::SUnMapLS_IP_EBP_20 @ 10001610 ==== 
 * signature: undefined SUnMapLS_IP_EBP_20(void)
 * body: 10001610-10001615
 * thunk to: KERNEL32.DLL::SUnMapLS_IP_EBP_20
 */

void SUnMapLS_IP_EBP_20(void)

{
                    /* WARNING: Could not recover jumptable at 0x10001610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SUnMapLS_IP_EBP_20();
  return;
}



/* ==== KERNEL32.DLL::SUnMapLS_IP_EBP_16 @ 10001616 ==== 
 * signature: undefined SUnMapLS_IP_EBP_16(void)
 * body: 10001616-1000161b
 * thunk to: KERNEL32.DLL::SUnMapLS_IP_EBP_16
 */

void SUnMapLS_IP_EBP_16(void)

{
                    /* WARNING: Could not recover jumptable at 0x10001616. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SUnMapLS_IP_EBP_16();
  return;
}



/* ==== KERNEL32.DLL::SUnMapLS_IP_EBP_8 @ 1000161c ==== 
 * signature: undefined SUnMapLS_IP_EBP_8(void)
 * body: 1000161c-10001621
 * thunk to: KERNEL32.DLL::SUnMapLS_IP_EBP_8
 */

void SUnMapLS_IP_EBP_8(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000161c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SUnMapLS_IP_EBP_8();
  return;
}


