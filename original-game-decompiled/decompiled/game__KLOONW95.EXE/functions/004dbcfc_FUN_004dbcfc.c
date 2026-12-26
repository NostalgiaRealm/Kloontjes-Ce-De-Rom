
/* ==== FUN_004dbcfc @ 004dbcfc ==== 
 * signature: undefined4 __stdcall FUN_004dbcfc(int * param_1, undefined4 * param_2)
 * body: 004dbcfc-004dbdf0
 */

undefined4 FUN_004dbcfc(int *param_1,undefined4 *param_2)

{
  HGLOBAL pvVar1;
  undefined4 uVar2;
  LPVOID _Src;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  int iVar4;
  HGLOBAL hMem;
  HGLOBAL pvVar5;
  SIZE_T _Size;
  byte local_114 [264];
  SIZE_T local_c;
  int local_8;
  
  iVar4 = 0;
  hMem = (HGLOBAL)0x0;
  *param_2 = 0;
  local_8 = -1;
  FUN_004b9500(param_1,local_114,0x104);
  pvVar1 = (HGLOBAL)FUN_00504293();
  pvVar5 = pvVar1;
  if (pvVar1 == (HGLOBAL)0x0) {
    iVar4 = FUN_005041f7();
    pvVar1 = (HGLOBAL)FUN_00504510();
    pvVar5 = pvVar1;
    if (pvVar1 == (HGLOBAL)0x0) {
      hMem = (HGLOBAL)FUN_005042a0();
      pvVar1 = (HGLOBAL)FUN_00504510();
      pvVar5 = pvVar1;
      if (hMem == (HGLOBAL)0x0) goto LAB_004dbdc7;
      pvVar5 = (HGLOBAL)0x0;
      local_c = GlobalSize(hMem);
      pvVar1 = (HGLOBAL)0x0;
      if (local_c != 0) {
        uVar2 = FUN_0050350c(local_c);
        *param_2 = uVar2;
        pvVar1 = (HGLOBAL)FUN_004a82a0();
        pvVar5 = (HGLOBAL)(int)(short)pvVar1;
        if (pvVar5 == (HGLOBAL)0x0) {
          _Size = local_c;
          _Src = GlobalLock(hMem);
          FID_conflict__memcpy(*(void **)*param_2,_Src,_Size);
          pvVar1 = (HGLOBAL)GlobalUnlock(hMem);
        }
      }
    }
  }
  if (hMem != (HGLOBAL)0x0) {
    pvVar1 = GlobalFree(hMem);
  }
LAB_004dbdc7:
  uVar3 = (undefined2)((uint)pvVar1 >> 0x10);
  if (iVar4 != 0) {
    FUN_005040b2();
    uVar3 = extraout_var;
  }
  if (local_8 != -1) {
    FUN_00504071();
    uVar3 = extraout_var_00;
  }
  return CONCAT22(uVar3,(short)pvVar5);
}


