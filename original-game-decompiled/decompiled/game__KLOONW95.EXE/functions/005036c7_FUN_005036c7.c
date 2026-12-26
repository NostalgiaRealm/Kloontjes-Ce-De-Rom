
/* ==== FUN_005036c7 @ 005036c7 ==== 
 * signature: short __stdcall FUN_005036c7(int * param_1)
 * body: 005036c7-00503715
 */

short FUN_005036c7(int *param_1)

{
  uint _Size;
  undefined4 uVar1;
  short sVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)0x0;
  _Size = FUN_00503542(*param_1);
  uVar1 = FUN_004a82a0();
  sVar2 = (short)uVar1;
  if (sVar2 == 0) {
    puVar3 = (undefined4 *)FUN_0050350c(_Size);
    uVar1 = FUN_004a82a0();
    sVar2 = (short)uVar1;
    if (puVar3 != (undefined4 *)0x0) {
      FID_conflict__memcpy((void *)*puVar3,*(void **)*param_1,_Size);
    }
  }
  *param_1 = (int)puVar3;
  return sVar2;
}


