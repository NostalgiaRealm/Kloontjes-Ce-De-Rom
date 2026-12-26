
/* ==== FUN_15c8_2730 @ 15c8:2730 ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_2730(long * param_1, long param_2)
 * body: 15c8:2730-15c8:275e;15c8:2760-15c8:27f9
 */

undefined4 __stdcall16far FUN_15c8_2730(long *param_1,long param_2)

{
  int iVar1;
  undefined2 in_DX;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  long local_10;
  uint local_c [2];
  int local_8;
  undefined2 local_4;
  
  iVar1 = FUN_1010_0052(param_2);
  if (*param_1 == 100) {
    if ((int)((long *)param_1)[1] == 0x24c && *(int *)((int)(long *)param_1 + 6) == 0) {
      local_4 = in_DX;
      FUN_1040_09ec((uint *)CONCAT22(unaff_SS,local_c),param_2);
      local_10 = *(long *)(iVar1 + 0x14);
      uVar3 = FUN_1450_2636((int *)(iVar1 + 0x14),local_4,(int)((long *)param_1)[2],
                            (int)((ulong)((long *)param_1)[2] >> 0x10));
      local_8 = (int)((ulong)uVar3 >> 0x10);
      iVar2 = (int)uVar3;
      if (local_8 == 0 && iVar2 == 0) {
        FUN_15d0_964e(&local_10,unaff_SS);
        FUN_15c8_25e4(CONCAT22(local_4,iVar1));
        *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) | 8;
        FUN_1220_0596(0x2004,param_2);
      }
      else {
        *(long *)(iVar1 + 0x14) = local_10;
      }
      FUN_1040_0814(local_c[0],param_2);
      goto LAB_15c8_27ef;
    }
    iVar2 = 0xbbc;
  }
  else {
    iVar2 = 0xbbb;
  }
  local_8 = -0x7ffc;
LAB_15c8_27ef:
  return CONCAT22(local_8,iVar2);
}


