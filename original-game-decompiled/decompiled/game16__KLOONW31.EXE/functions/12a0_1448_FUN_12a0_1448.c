
/* ==== FUN_12a0_1448 @ 12a0:1448 ==== 
 * signature: ulong * __stdcall16far FUN_12a0_1448(int param_1, undefined1 * param_2, int param_3, ulong * param_4)
 * body: 12a0:1448-12a0:1490;12a0:1492-12a0:157b
 */

ulong * __stdcall16far FUN_12a0_1448(int param_1,undefined1 *param_2,int param_3,ulong *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  ulong local_6;
  
  if (param_3 != 0 || param_2 != (undefined1 *)0x0) {
    iVar2 = *(int *)(param_2 + 2);
    local_6 = (ulong)(uint)((iVar2 + 1) * 8);
    if (param_4 == (ulong *)0x0) {
      param_4 = (ulong *)FUN_1130_05c4(local_6);
    }
    else {
      uVar5 = FUN_10c0_00f4(local_6,(ulong *)param_4,(int)((ulong)param_4 >> 0x10));
      if ((char)uVar5 == '\0') {
        return param_4;
      }
    }
    if (param_4 != (ulong *)0x0) {
      piVar3 = *(int **)param_4;
      uVar4 = *(undefined2 *)((int)(ulong *)param_4 + 2);
      if (param_1 == 0) {
        piVar3[0] = 0;
        piVar3[1] = 0;
        piVar3[2] = 0;
      }
      else {
        piVar3[0] = 0;
        piVar3[1] = 0;
        piVar3[2] = -0x8000;
      }
      piVar3[3] = iVar2 + -1;
      if (0 < iVar2) {
        iVar6 = 0;
        do {
          piVar3[4] = iVar6;
          uVar1 = param_2[4];
          piVar3[5] = CONCAT11(uVar1,uVar1);
          piVar3[6] = CONCAT11(param_2[5],param_2[5]);
          piVar3[7] = CONCAT11(param_2[6],param_2[6]);
          iVar6 = iVar6 + 1;
          param_2 = param_2 + 4;
          piVar3 = piVar3 + 4;
        } while (iVar6 < iVar2);
      }
    }
  }
  return param_4;
}


