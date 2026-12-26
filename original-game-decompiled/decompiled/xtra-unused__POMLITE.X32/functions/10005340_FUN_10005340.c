
/* ==== FUN_10005340 @ 10005340 ==== 
 * signature: undefined4 __stdcall FUN_10005340(int param_1)
 * body: 10005340-100054a9
 */

undefined4 FUN_10005340(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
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
  piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar7 + 0x20))(piVar7,uStack_c);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar9 = 0;
  psVar3 = (short *)(**(code **)(*piVar2 + 0x20))();
  piVar7 = (int *)(psVar3 + 1);
  if (0 < *psVar3) {
    iVar4 = (int)*psVar3;
    iVar5 = iVar4 + -1;
    do {
      if (piVar10 != (int *)0x0) {
        iVar6 = (**(code **)(*piVar10 + 0x10))(piVar10,(int)(short)piVar7[2],&stack0xfffffedc,0xff);
        if (iVar6 == 0) {
          FUN_10005aa0(param_1,(uint *)&stack0xfffffedc);
        }
      }
      if (iVar9 < iVar5) {
        puVar8 = (undefined1 *)(piVar7[5] - *piVar7);
      }
      else {
        puVar8 = &stack0xfffffee7 + -*piVar7;
      }
      FUN_10005b10(param_1,(int)(short)piVar7[3]);
      FUN_10005c40(param_1,(ushort)*(byte *)((int)piVar7 + 10));
      iVar6 = FUN_100052f0(param_1,(int)(&DAT_100264a0 + *piVar7),(int)puVar8,iStack_14);
      if (iVar6 < (int)puVar8) break;
      piVar7 = piVar7 + 5;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar4);
  }
  piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar7 + 0x24))(piVar7,uStack_18);
  piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar7 + 0x24))(piVar7,uStack_24);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return uStack_10;
}


