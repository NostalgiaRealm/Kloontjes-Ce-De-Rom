
/* ==== FUN_100043f3 @ 100043f3 ==== 
 * signature: undefined4 __stdcall FUN_100043f3(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 100043f3-100046a3
 */

undefined4 FUN_100043f3(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  HGLOBAL hMem;
  SIZE_T SVar3;
  LPVOID pvVar4;
  size_t _Size;
  void *_Src;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  int local_30;
  int local_2c;
  undefined4 local_28;
  void *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d0f0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff94;
  local_20 = 0;
  local_24 = (void *)0x0;
  iVar1 = FUN_1000a0ec();
  if (iVar1 == 0) {
    uVar2 = FUN_1000478e();
    return uVar2;
  }
  local_2c = param_1[1];
  local_8 = 0;
  hMem = FUN_100036fb(local_2c,&local_30);
  if (hMem == (HGLOBAL)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  SVar3 = GlobalSize(hMem);
  pvVar4 = LockResource(hMem);
  _Size = (**(code **)(**(int **)(local_2c + 0x18) + 0x18))
                    (*(undefined4 *)(local_2c + 0x18),param_2);
  iVar1 = (**(code **)(**(int **)(local_2c + 0x18) + 0xc))(*(undefined4 *)(local_2c + 0x18),_Size);
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  _Src = (void *)(**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                           (*(undefined4 *)(local_2c + 0x18),param_2);
  if (_Src == (void *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_20 = (**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                       (*(undefined4 *)(local_2c + 0x18),param_3);
  if (local_20 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_24 = (void *)(**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                               (*(undefined4 *)(local_2c + 0x18),iVar1);
  if (local_24 == (void *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FID_conflict__memcpy(local_24,_Src,_Size);
  FUN_10002dfd((int)pvVar4,SVar3,(int)_Src,local_20,(int)local_24,param_4,param_5);
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))(*(undefined4 *)(local_2c + 0x18),param_2);
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))(*(undefined4 *)(local_2c + 0x18),param_3);
  local_20 = 0;
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))(*(undefined4 *)(local_2c + 0x18),iVar1);
  local_24 = (void *)0x0;
  FreeResource(hMem);
  iVar5 = (**(code **)(*param_1 + 0x14))(param_1,iVar1);
  if (iVar5 != 0) {
    FUN_10009fc0(iVar5,0);
  }
  (**(code **)(**(int **)(local_2c + 0x18) + 0x14))(*(undefined4 *)(local_2c + 0x18),iVar1);
  local_28 = 0;
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar2 = FUN_1000478e();
  return uVar2;
}


