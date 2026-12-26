
/* ==== FUN_15c8_2326 @ 15c8:2326 ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_2326(long * param_1, undefined4 param_2)
 * body: 15c8:2326-15c8:2362;15c8:2364-15c8:237a;15c8:237c-15c8:239c;15c8:239e-15c8:23ce;15c8:23d0-15c8:23f8
 */

undefined4 __stdcall16far FUN_15c8_2326(long *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  int iVar3;
  long *plVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  uint local_c;
  int local_a;
  undefined2 uStack_8;
  int local_6;
  int local_4;
  
  local_a = FUN_1010_0052(param_2);
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  plVar4 = (long *)param_1;
  if (*param_1 == 0x23f) {
    iVar3 = *(int *)((int)plVar4 + 6);
    if ((iVar3 == 0) && ((int)plVar4[1] == 0x249)) {
      uStack_8 = in_DX;
      uVar2 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_c),param_2);
      if ((char)uVar2 != '\0') {
        if (*(char *)0x784e == '\0') {
          iVar5 = 1;
        }
        else {
          uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x779a + 0x16);
          iVar5 = *(int *)((int)uVar1 + 0x20);
        }
        local_6 = FUN_1450_254c(plVar4 + 2,uVar6,iVar5,
                                (long *)(long *)*(undefined4 *)(local_a + 0x14),
                                (int)((ulong)*(undefined4 *)(local_a + 0x14) >> 0x10));
        local_4 = iVar3;
        FUN_1040_0814(local_c,param_2);
        goto LAB_15c8_23db;
      }
      local_6 = 2;
    }
    else {
      local_6 = 0xbbc;
    }
  }
  else {
    local_6 = 0xbbb;
  }
  local_4 = -0x7ffc;
LAB_15c8_23db:
  if (local_4 != 0 || local_6 != 0) {
    plVar4[2] = 0;
  }
  return CONCAT22(local_4,local_6);
}


