
/* ==== FUN_15c8_2fb2 @ 15c8:2fb2 ==== 
 * signature: undefined __stdcall16far FUN_15c8_2fb2(int * param_1, undefined2 param_2)
 * body: 15c8:2fb2-15c8:30d1
 */

void __stdcall16far FUN_15c8_2fb2(int *param_1,undefined2 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_128;
  int local_124;
  uint local_10;
  uint local_e;
  int local_a;
  ulong local_8;
  uint local_4;
  
  local_4 = 0;
  piVar1 = (int *)*param_1;
  local_a = param_1[1];
  if ((*(byte *)((int)piVar1 + 0xd) & 8) == 0) {
    uVar2 = FUN_15c0_efdc((long *)CONCAT22(unaff_SS,&local_128),*(long *)(param_1 + 2),
                          (int *)CONCAT22(local_a,piVar1));
    if (((uVar2 == 0) && (local_124 == 4)) &&
       (local_10 = uVar2, local_e = uVar2,
       uVar3 = FUN_15c0_2850((int *)&local_10,unaff_SS,(long *)CONCAT22(unaff_SS,&local_128),
                             (int *)CONCAT22(local_a,piVar1),*(long *)(param_1 + 2)),
       (char)uVar3 != '\0')) {
      local_8 = 0x220400;
      if (DAT_1628_1088 != '\0') {
        local_8 = 0x220402;
      }
      local_4 = FUN_1608_6326(local_8,(long *)CONCAT22(unaff_SS,&local_128),
                              (long *)CONCAT22(local_a,piVar1 + 0x15));
      if ((local_4 == 0) || ((local_4 != 0 && (local_4 != 0x1f6)))) {
        (piVar1 + 0x15)[0] = 0;
        (piVar1 + 0x15)[1] = 0;
      }
    }
    if (local_4 == 0) {
      FUN_1218_0948((undefined4 *)param_1,param_2);
      if (*(int *)0x4656 == 0) {
        *(byte *)((int)piVar1 + 0xd) = *(byte *)((int)piVar1 + 0xd) | 8;
      }
    }
    else {
      DAT_1620_4656 = local_4;
    }
    if ((DAT_1620_4656 != 0) && (DAT_1620_4656 != 0x1f6)) {
      *(byte *)(piVar1 + 6) = *(byte *)(piVar1 + 6) | 0x40;
    }
    *(long *)(param_1 + 0xd) = (long)(int)DAT_1620_4656;
  }
  return;
}


