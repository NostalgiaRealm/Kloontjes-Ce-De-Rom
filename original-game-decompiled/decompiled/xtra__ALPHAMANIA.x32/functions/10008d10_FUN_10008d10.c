
/* ==== FUN_10008d10 @ 10008d10 ==== 
 * signature: undefined4 __stdcall FUN_10008d10(int param_1, undefined4 * param_2)
 * body: 10008d10-10008dee
 */

undefined4 FUN_10008d10(int param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBP;
  undefined4 local_28 [10];
  
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  if (iVar3 == 0) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x78);
    param_2[1] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x74);
    param_2[2] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x80);
    param_2[3] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x7c);
  }
  else {
    iVar1 = FUN_10006430(iVar3);
    pvVar2 = (void *)FUN_10006440(iVar3);
    iVar3 = FUN_10006220(iVar3);
    FUN_10006120(local_28,0,0,iVar1,(int)pvVar2,iVar3);
    FUN_100194a0(*(void **)(*(int *)(param_1 + 4) + 0x60),local_28,iVar1,pvVar2,0,unaff_EBP);
    FUN_10006320(local_28,-*(int *)(*(int *)(param_1 + 4) + 0x3c),
                 -*(int *)(*(int *)(param_1 + 4) + 0x40));
    uVar4 = FUN_100063f0(local_28);
    param_2[1] = uVar4;
    uVar4 = FUN_10006400((int)local_28);
    *param_2 = uVar4;
    uVar4 = FUN_10006410((int)local_28);
    param_2[3] = uVar4;
    uVar4 = FUN_10006420((int)local_28);
    param_2[2] = uVar4;
    FUN_10006210();
  }
  return 0;
}


