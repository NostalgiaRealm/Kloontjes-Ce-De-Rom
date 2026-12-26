
/* ==== FUN_15c8_25e4 @ 15c8:25e4 ==== 
 * signature: undefined __stdcall16far FUN_15c8_25e4(undefined4 param_1)
 * body: 15c8:25e4-15c8:2690
 */

void __stdcall16far FUN_15c8_25e4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)*(undefined4 *)((int)param_1 + 0x14);
  uVar8 = *(undefined2 *)((int)param_1 + 0x16);
  piVar4 = (int *)piVar3;
  piVar7 = (int *)*piVar4;
  iVar1 = piVar4[1];
  piVar7[5] = -1;
  piVar7[6] = -1;
  piVar7[7] = -1;
  iVar2 = piVar7[3];
  piVar7[iVar2 * 4 + 5] = 0;
  piVar7[iVar2 * 4 + 6] = 0;
  piVar7[iVar2 * 4 + 7] = 0;
  FUN_1220_00ca(piVar4,(int)((ulong)piVar3 >> 0x10));
  piVar7[2] = 0;
  if (-1 < iVar2) {
    iVar5 = 0;
    do {
      piVar7 = piVar7 + 4;
      iVar6 = iVar5 + 1;
      *piVar7 = iVar5;
      iVar5 = iVar6;
    } while (iVar6 <= iVar2);
  }
  return;
}


