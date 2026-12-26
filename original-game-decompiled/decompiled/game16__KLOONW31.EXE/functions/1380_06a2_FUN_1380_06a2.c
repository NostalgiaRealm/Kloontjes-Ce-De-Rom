
/* ==== FUN_1380_06a2 @ 1380:06a2 ==== 
 * signature: undefined __stdcall16far FUN_1380_06a2(int param_1, int param_2, int param_3, int param_4)
 * body: 1380:06a2-1380:0770;1380:0772-1380:07c2;1380:07c4-1380:07f4
 */

void __stdcall16far FUN_1380_06a2(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_DX;
  int iVar4;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined2 *puVar7;
  uint *puVar8;
  
  puVar8 = (uint *)&UINT_1628_1628;
  if ((param_1 != param_3) || (param_2 != param_4)) {
    iVar2 = FUN_1028_06f4();
    uVar6 = FUN_1230_1376(0,0,param_3,param_4);
    iVar3 = (int)((ulong)uVar6 >> 0x10);
    if (iVar3 == 0 && (int)uVar6 == 0) {
      *(undefined4 *)*(undefined4 *)&DAT_1628_2a84 = *(undefined4 *)(param_3 + 0x90);
    }
    else {
      *(undefined4 *)((int)uVar6 + 0x90) = *(undefined4 *)(param_3 + 0x90);
    }
    if ((param_3 == *(int *)&DAT_1628_2876) &&
       (param_4 == *(int *)((int)(undefined4 *)&DAT_1628_2876 + 2))) {
      *(undefined4 *)&DAT_1628_2876 = 0;
    }
    if (param_2 == 0 && param_1 == 0) {
      uVar6 = FUN_1230_1376(0,0,0,0);
      iVar4 = (int)((ulong)uVar6 >> 0x10);
      iVar3 = (int)uVar6;
      if (iVar4 == 0 && iVar3 == 0) {
        piVar1 = (int *)*(undefined4 *)&DAT_1628_2a84;
        *piVar1 = param_3;
        ((int *)piVar1)[1] = param_4;
      }
      else {
        *(int *)(iVar3 + 0x90) = param_3;
        *(int *)(iVar3 + 0x92) = param_4;
      }
      *(undefined4 *)(param_3 + 0x90) = 0;
    }
    else {
      *(undefined4 *)(param_3 + 0x90) = *(undefined4 *)(param_1 + 0x90);
      *(int *)(param_1 + 0x90) = param_3;
      *(int *)(param_1 + 0x92) = param_4;
    }
    uVar5 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_3 + 0x82) + 0x10);
    if (param_2 == 0 && param_1 == 0) {
      SETWINDOWPOS((undefined2 *)&DAT_1628_1230,0x13,0,0,0,0,1);
      FUN_10e0_030e(2);
      uVar5 = extraout_DX;
    }
    else {
      puVar7 = (undefined2 *)&DAT_1628_1230;
      iVar3 = ISWINDOWVISIBLE((undefined2 *)&DAT_1628_1230,uVar5,param_3,param_4,puVar8);
      FUN_10f0_0516(1,1,iVar3,(ulong)CONCAT22(uVar5,puVar7));
      uVar5 = extraout_DX_00;
    }
    iVar3 = FUN_1028_06f4();
    FUN_10f0_06b6(1,CONCAT22(uVar5,iVar3),iVar2,in_DX);
  }
  return;
}


