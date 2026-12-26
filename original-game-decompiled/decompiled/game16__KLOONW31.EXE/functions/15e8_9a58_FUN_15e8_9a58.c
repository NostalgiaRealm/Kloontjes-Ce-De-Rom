
/* ==== FUN_15e8_9a58 @ 15e8:9a58 ==== 
 * signature: undefined __stdcall16far FUN_15e8_9a58(int param_1, undefined4 * param_2, int * param_3)
 * body: 15e8:9a58-15e8:9b10
 */

void __stdcall16far FUN_15e8_9a58(int param_1,undefined4 *param_2,int *param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  char cVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined2 uVar8;
  int *piVar9;
  undefined2 uVar10;
  
  uVar8 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
  iVar5 = (int)*(undefined4 *)param_3;
  uVar2 = *(uint *)(iVar5 + 8);
  piVar9 = (int *)param_3;
  uVar10 = (undefined2)((ulong)param_3 >> 0x10);
  FUN_1188_00c2(CONCAT22(*(int *)(iVar5 + 10) + (uint)CARRY2(uVar2,param_1 * 2),uVar2 + param_1 * 2)
                ,(undefined4 *)piVar9,uVar10);
  cVar3 = FUN_15e8_97b0();
  if (cVar3 != '\0') {
    iVar5 = piVar9[1];
    puVar4 = (undefined2 *)(*param_3 + uVar2);
    if (0 < param_1) {
      for (; param_1 != 0; param_1 = param_1 + -1) {
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar1 = 0xffff;
      }
    }
    iVar5 = *(int *)((int)*param_2 + 0xc) + -1;
    if (-1 < iVar5) {
      iVar5 = iVar5 * 0xc;
      do {
        uVar8 = (undefined2)((ulong)*param_2 >> 0x10);
        iVar6 = (int)*param_2 + iVar5;
        puVar7 = (uint *)(iVar6 + 0x14);
        if (*puVar7 != 0xffff) {
          iVar6 = *(int *)(iVar6 + 0x1c);
          uVar8 = FUN_1158_0d48(*puVar7);
          *(undefined2 *)(iVar6 * 2 + *param_3 + uVar2) = uVar8;
        }
        iVar5 = iVar5 + -0xc;
      } while (-1 < iVar5);
    }
  }
  return;
}


