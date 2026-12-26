
/* ==== FUN_10009010 @ 10009010 ==== 
 * signature: undefined4 __stdcall FUN_10009010(int param_1)
 * body: 10009010-10009179
 */

undefined4 FUN_10009010(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uStack_24;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  (**(code **)*puVar1)(puVar1);
  piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar10 + 0x18))(piVar10,uStack_4);
  piVar9 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar9 + 0x20))(piVar9,uStack_c);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  psVar3 = (short *)(**(code **)(*piVar2 + 0x20))();
  piVar9 = (int *)(psVar3 + 1);
  iVar7 = 0;
  if (0 < *psVar3) {
    iVar4 = (int)*psVar3;
    iVar5 = iVar4 + -1;
    do {
      if (piVar10 != (int *)0x0) {
        iVar6 = (**(code **)(*piVar10 + 0x10))(piVar10,(int)(short)piVar9[2],&stack0xfffffedc,0xff);
        if (iVar6 == 0) {
          FUN_10009770(param_1,(uint *)&stack0xfffffedc);
        }
      }
      if (iVar7 < iVar5) {
        puVar8 = (undefined1 *)(piVar9[5] - *piVar9);
      }
      else {
        puVar8 = &stack0xfffffee7 + -*piVar9;
      }
      FUN_100097e0(param_1,(int)(short)piVar9[3]);
      FUN_10009910(param_1,(ushort)*(byte *)((int)piVar9 + 10));
      iVar6 = FUN_10008fc0(param_1,(int)(&DAT_10030190 + *piVar9),(int)puVar8,iStack_14);
      if (iVar6 < (int)puVar8) break;
      piVar9 = piVar9 + 5;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar4);
  }
  piVar9 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar9 + 0x24))(piVar9,uStack_18);
  piVar9 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar9 + 0x24))(piVar9,uStack_24);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return uStack_10;
}


