
/* ==== FUN_15c8_2692 @ 15c8:2692 ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_2692(long * param_1, undefined4 param_2)
 * body: 15c8:2692-15c8:26bc;15c8:26be-15c8:26e8;15c8:26ea-15c8:272e
 */

undefined4 __stdcall16far FUN_15c8_2692(long *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  long *plVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  uint local_c [2];
  undefined2 local_8;
  int local_4;
  
  iVar1 = FUN_1010_0052(param_2);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  plVar3 = (long *)param_1;
  if (*param_1 == 100) {
    if ((int)plVar3[1] == 0x24c && *(int *)((int)plVar3 + 6) == 0) {
      local_8 = in_DX;
      uVar2 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,local_c),param_2);
      if ((char)uVar2 != '\0') {
        uVar5 = FUN_1450_25b2((int *)CONCAT22(uVar4,plVar3 + 2),
                              (undefined4 *)*(undefined4 *)(iVar1 + 0x14));
        local_4 = (int)((ulong)uVar5 >> 0x10);
        iVar1 = (int)uVar5;
        FUN_1040_0814(local_c[0],param_2);
        goto LAB_15c8_2711;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 0xbbc;
    }
  }
  else {
    iVar1 = 0xbbb;
  }
  local_4 = -0x7ffc;
LAB_15c8_2711:
  if (local_4 != 0 || iVar1 != 0) {
    plVar3[2] = 0;
  }
  return CONCAT22(local_4,iVar1);
}


