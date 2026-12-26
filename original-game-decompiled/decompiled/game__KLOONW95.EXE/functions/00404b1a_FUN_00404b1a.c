
/* ==== FUN_00404b1a @ 00404b1a ==== 
 * signature: uint __stdcall FUN_00404b1a(int param_1, uint * param_2)
 * body: 00404b1a-00404bc0
 */

uint FUN_00404b1a(int param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *param_2;
  if ((*(int *)(uVar2 + 0x18) == 0) || (*(int *)(uVar2 + 8) == 0)) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    *(bool *)(param_1 + 0x28) = *(int *)(DAT_0052d490 + 0x72) == DAT_0052e606;
    FUN_004913eb(*(int **)(*param_2 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(*param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*param_2 + 0x1c);
    FUN_004037c2(param_1);
    *(undefined4 *)(DAT_0052d490 + 0x72) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x24) = DAT_0053180e;
    *(undefined4 *)(DAT_0052d490 + 0x82) = *(undefined4 *)(*param_2 + 8);
    DAT_0053180e = *(undefined4 *)(DAT_0052d490 + 0x82);
    FUN_00404a49((int *)param_2);
    piVar1 = (int *)(*param_2 + 0x28);
    *piVar1 = *piVar1 + 1;
    uVar2 = CONCAT31((int3)((uint)piVar1 >> 8),1);
  }
  return uVar2;
}


