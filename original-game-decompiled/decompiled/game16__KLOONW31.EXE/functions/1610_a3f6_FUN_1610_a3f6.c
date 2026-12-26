
/* ==== FUN_1610_a3f6 @ 1610:a3f6 ==== 
 * signature: undefined4 __stdcall16far FUN_1610_a3f6(byte param_1, undefined4 * param_2)
 * body: 1610:a3f6-1610:a452
 */

undefined4 __stdcall16far FUN_1610_a3f6(byte param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int iVar2;
  undefined4 local_c;
  byte local_7;
  ulong local_6;
  
  local_c = 0;
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = (int)((ulong)param_2 >> 0x10);
    local_6 = FUN_1010_010a((int)(undefined4 *)param_2,iVar2);
    uVar1 = FUN_1128_0000((int)(undefined4 *)param_2,iVar2);
    local_7 = (byte)uVar1;
    FUN_1088_0bea(param_1,local_6,(undefined2 *)CONCAT22(unaff_SS,&local_c),(undefined2 *)*param_2);
    FUN_1128_0050(local_7,(long)param_2);
  }
  return local_c;
}


