
/* ==== FUN_10f8_1a12 @ 10f8:1a12 ==== 
 * signature: undefined __stdcall16far FUN_10f8_1a12(undefined4 * param_1, undefined2 param_2)
 * body: 10f8:1a12-10f8:1af6
 */

void __stdcall16far FUN_10f8_1a12(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  long lVar9;
  long lVar10;
  int local_c;
  undefined4 local_a;
  int *local_6;
  
  lVar10 = 6;
  lVar9 = FUN_1018_03ac(*param_1);
  iVar5 = (int)(lVar9 / lVar10);
  iVar4 = iVar5 + -1;
  FUN_1218_060c((long)((iVar5 + 1) * 8),param_1,param_2);
  iVar5 = FUN_1088_020c();
  if (iVar5 == 0) {
    piVar2 = (int *)*param_1;
    piVar1 = (int *)*piVar2;
    iVar5 = ((int *)piVar2)[1];
    if (-1 < iVar4) {
      local_6 = piVar1 + iVar4 * 3;
      local_a = (int *)CONCAT22(iVar5,piVar1 + iVar4 * 4 + 5);
      local_c = iVar4;
      do {
        uVar8 = (undefined2)((ulong)local_a >> 0x10);
        *(undefined4 *)local_a = *(undefined4 *)local_6;
        ((int *)local_a)[2] = local_6[2];
        local_6 = local_6 + -3;
        local_a = (int *)CONCAT22(uVar8,(int *)local_a + -4);
        local_c = local_c + -1;
      } while (-1 < local_c);
    }
    iVar6 = 0;
    piVar3 = piVar1;
    if (-1 < iVar4) {
      do {
        iVar7 = iVar6 + 1;
        piVar3[4] = iVar6;
        iVar6 = iVar7;
        piVar3 = piVar3 + 4;
      } while (iVar7 <= iVar4);
    }
    piVar1[2] = 0;
    piVar1[3] = iVar4;
  }
  return;
}


