
/* ==== FUN_14c0_09c8 @ 14c0:09c8 ==== 
 * signature: undefined4 __stdcall16far FUN_14c0_09c8(undefined4 param_1)
 * body: 14c0:09c8-14c0:0a29
 */

undefined4 __stdcall16far FUN_14c0_09c8(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 uVar3;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  DAT_1628_2856 = 0;
  puVar1 = FUN_1010_0024(&local_12,1);
  local_e = *puVar1;
  local_a = local_e;
  lVar2 = FUN_1610_1830((int)local_e);
  uVar3 = FUN_1510_06f2(param_1,lVar2);
  local_4 = (undefined2)((ulong)uVar3 >> 0x10);
  local_6 = (undefined2)uVar3;
  if (DAT_1628_2856 != 0) {
    FUN_1068_03a2(1,(long *)&local_6,unaff_SS);
  }
  return CONCAT22(local_4,local_6);
}


