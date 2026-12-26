
/* ==== FUN_1000bf50 @ 1000bf50 ==== 
 * signature: int __stdcall FUN_1000bf50(int param_1, int * param_2)
 * body: 1000bf50-1000bfcf
 */

int FUN_1000bf50(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined *puStack_48;
  undefined1 *puStack_44;
  undefined1 local_3c [4];
  undefined1 auStack_38 [52];
  int *piStack_4;
  
  puStack_44 = local_3c;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  puStack_48 = &DAT_100336c8;
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
  if (iVar2 == 0) {
    FUN_10006120(auStack_38,0,0,1,1,0);
    iVar2 = (**(code **)(*param_2 + 0x40))
                      (param_2,piStack_4,&stack0xffffffc0,auStack_38,unaff_retaddr,&puStack_48,
                       &puStack_44);
    (**(code **)(*piStack_4 + 8))(piStack_4);
    FUN_10006210();
  }
  return iVar2;
}


