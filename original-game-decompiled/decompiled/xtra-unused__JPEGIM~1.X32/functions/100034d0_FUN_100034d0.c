
/* ==== FUN_100034d0 @ 100034d0 ==== 
 * signature: undefined __cdecl FUN_100034d0(int * param_1)
 * body: 100034d0-100036c1
 */

void __cdecl FUN_100034d0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((0xffdc < param_1[8]) || (0xffdc < param_1[7])) {
    *(undefined4 *)(*param_1 + 0x14) = 0x26;
    *(undefined4 *)(*param_1 + 0x18) = 0xffdc;
    (**(code **)*param_1)(param_1);
  }
  if (param_1[0x32] != 8) {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    *(int *)(*param_1 + 0x18) = param_1[0x32];
    (**(code **)*param_1)(param_1);
  }
  if (10 < param_1[9]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x16;
    *(int *)(*param_1 + 0x18) = param_1[9];
    *(undefined4 *)(*param_1 + 0x1c) = 10;
    (**(code **)*param_1)(param_1);
  }
  iVar3 = 0;
  iVar2 = param_1[0x33];
  param_1[0x45] = 1;
  param_1[0x46] = 1;
  if (0 < param_1[9]) {
    do {
      if ((((*(int *)(iVar2 + 8) < 1) || (4 < *(int *)(iVar2 + 8))) || (*(int *)(iVar2 + 0xc) < 1))
         || (4 < *(int *)(iVar2 + 0xc))) {
        *(undefined4 *)(*param_1 + 0x14) = 0xf;
        (**(code **)*param_1)(param_1);
      }
      iVar1 = param_1[0x45];
      if (param_1[0x45] <= *(int *)(iVar2 + 8)) {
        iVar1 = *(int *)(iVar2 + 8);
      }
      param_1[0x45] = iVar1;
      iVar1 = *(int *)(iVar2 + 0xc);
      if (*(int *)(iVar2 + 0xc) <= param_1[0x46]) {
        iVar1 = param_1[0x46];
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x54;
      param_1[0x46] = iVar1;
    } while (iVar3 < param_1[9]);
  }
  iVar3 = 0;
  param_1[0x47] = 8;
  iVar2 = param_1[0x33];
  if (0 < param_1[9]) {
    do {
      *(undefined4 *)(iVar2 + 0x24) = 8;
      iVar3 = iVar3 + 1;
      iVar1 = FUN_10006720(*(int *)(iVar2 + 8) * param_1[7],param_1[0x45] << 3);
      *(int *)(iVar2 + 0x1c) = iVar1;
      iVar1 = FUN_10006720(param_1[8] * *(int *)(iVar2 + 0xc),param_1[0x46] << 3);
      *(int *)(iVar2 + 0x20) = iVar1;
      iVar1 = FUN_10006720(*(int *)(iVar2 + 8) * param_1[7],param_1[0x45]);
      *(int *)(iVar2 + 0x28) = iVar1;
      iVar1 = FUN_10006720(param_1[8] * *(int *)(iVar2 + 0xc),param_1[0x46]);
      *(int *)(iVar2 + 0x2c) = iVar1;
      *(undefined1 *)(iVar2 + 0x30) = 1;
      *(undefined4 *)(iVar2 + 0x4c) = 0;
      iVar2 = iVar2 + 0x54;
    } while (iVar3 < param_1[9]);
  }
  iVar2 = FUN_10006720(param_1[8],param_1[0x46] << 3);
  param_1[0x48] = iVar2;
  if ((param_1[9] <= param_1[0x4a]) && ((char)param_1[0x34] == '\0')) {
    *(undefined1 *)(param_1[0x65] + 0x10) = 0;
    return;
  }
  *(undefined1 *)(param_1[0x65] + 0x10) = 1;
  return;
}


