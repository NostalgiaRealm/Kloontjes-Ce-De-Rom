
/* ==== FUN_10004a00 @ 10004a00 ==== 
 * signature: int __stdcall FUN_10004a00(int param_1, int param_2)
 * body: 10004a00-10004b0a
 */

int FUN_10004a00(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_14 [8];
  uint local_c;
  undefined1 local_8 [8];
  
  iVar2 = FUN_10005060(param_1,param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_10004b10(param_1,local_c);
    return iVar2;
  }
  iVar2 = FUN_10004ff0(param_1,param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_10004b50(param_1);
    return iVar2;
  }
  piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,param_2,local_8);
  if (iVar2 == 0) {
    iVar2 = FUN_10004bd0(param_1,auStack_14);
    return iVar2;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,param_2,&stack0xffffffe0);
  if (iVar2 == 0) {
    FUN_100052c0(param_1,(char *)piVar4,local_c);
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar4 + 0x4c))(piVar4,param_2);
    return 0;
  }
  piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  iVar3 = (**(code **)(*piVar4 + 0x14))(piVar4,param_2);
  if (0 < iVar3) {
    iVar2 = FUN_10004980(param_1,param_2);
    return iVar2;
  }
  FUN_10002010(0,4,0);
  return iVar2;
}


