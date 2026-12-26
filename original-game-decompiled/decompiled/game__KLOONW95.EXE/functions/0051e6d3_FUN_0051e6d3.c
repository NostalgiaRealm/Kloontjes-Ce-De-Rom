
/* ==== FUN_0051e6d3 @ 0051e6d3 ==== 
 * signature: undefined __stdcall FUN_0051e6d3(int param_1, int * param_2)
 * body: 0051e6d3-0051e76a
 */

void FUN_0051e6d3(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  ushort uVar3;
  ushort local_6;
  
  if (param_2 != (int *)0x0) {
    uVar3 = 0;
    if (*(short *)(param_1 + 0x97a) != 0) {
      do {
        local_6 = 0;
        do {
          piVar1 = *(int **)((uint)uVar3 * 0xb2 + param_1 + 0x984 + (uint)local_6 * 4);
          if (piVar1 == (int *)0x0) break;
          if (param_2 == piVar1) {
            piVar1[0xb] = 0;
            FUN_0051f379(param_1,uVar3);
          }
          local_6 = local_6 + 1;
        } while (local_6 < 0x24);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 0x97a));
    }
    uVar2 = 0;
    do {
      piVar1 = (int *)(uVar2 * 0x38 + 0xf0e + param_1);
      if (piVar1 == param_2) {
        FUN_0051f71b(param_1,piVar1);
      }
      uVar3 = (short)uVar2 + 1;
      uVar2 = (uint)uVar3;
    } while (uVar3 < 0x24);
  }
  return;
}


