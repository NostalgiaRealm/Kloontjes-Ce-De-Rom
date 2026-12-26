
/* ==== FUN_10d8_00fe @ 10d8:00fe ==== 
 * signature: undefined4 __stdcall16far FUN_10d8_00fe(undefined1 * param_1, int * param_2, undefined2 param_3)
 * body: 10d8:00fe-10d8:0206;10d8:0208-10d8:022b
 */

undefined4 __stdcall16far FUN_10d8_00fe(undefined1 *param_1,int *param_2,undefined2 param_3)

{
  char cVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 local_4;
  
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = 1;
  }
  if (*param_2 < 1) {
LAB_10d8_01ba:
    if ((param_2[1] < 0x7d01) && (0 < param_2[1])) {
LAB_10d8_01cc:
      FUN_13e0_0808(0,(long *)0x0,0,0,0x110000,*(undefined4 *)param_2,3);
      uVar3 = extraout_DX;
      iVar4 = FUN_1010_0052(*(undefined4 *)param_2);
      uVar5 = *(undefined2 *)(iVar4 + 0x14);
      local_4 = *(undefined2 *)(iVar4 + 0x16);
      goto LAB_10d8_0221;
    }
  }
  else {
    uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
    if (((*(int *)(iVar4 + 8) < *param_2) || (param_2[1] < 1)) ||
       (*(int *)((int)*DAT_1628_0bea + *(int *)(iVar4 + *param_2 * 0x18 + 8) * 0x168 + 0xe) <
        param_2[1])) goto LAB_10d8_01ba;
    iVar4 = FUN_1010_0052(*(undefined4 *)param_2);
    uVar5 = in_DX;
    iVar2 = FUN_1010_0052(*(undefined4 *)param_2);
    cVar1 = FUN_1608_43da((int)*(char *)(iVar2 + 0xe));
    if (cVar1 != '\0') {
      FUN_10c0_0000(*(undefined4 *)param_2);
      uVar5 = *(undefined2 *)(iVar4 + 0x14);
      local_4 = *(undefined2 *)(iVar4 + 0x16);
      goto LAB_10d8_0221;
    }
    if (*(char *)(iVar4 + 0xe) == '\0') goto LAB_10d8_01cc;
  }
  uVar5 = 0;
  local_4 = 0;
  if (((undefined1 *)param_1 != (undefined1 *)0x0) || (param_1._2_2_ != 0)) {
    *param_1 = 0;
  }
LAB_10d8_0221:
  return CONCAT22(local_4,uVar5);
}


