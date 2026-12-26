
/* ==== FUN_10006f7a @ 10006f7a ==== 
 * signature: undefined4 __stdcall FUN_10006f7a(int param_1, int * param_2)
 * body: 10006f7a-10006ff0
 */

undefined4 FUN_10006f7a(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined1 local_14 [12];
  int local_8;
  
  pcVar1 = *(code **)(*param_2 + 0x14);
  iVar2 = (*pcVar1)(param_2,10,local_14,8,s_Anchor_TimeStart_1001923c);
  if (iVar2 == 0) {
    lVar4 = __ftol();
    local_8 = (int)lVar4;
  }
  else {
    iVar2 = (*pcVar1)(param_2,3,&local_8,4,s_Anchor_FrameStart_10019250);
    if (iVar2 != 0) {
      return 0x80040001;
    }
  }
  uVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))
                    (*(int **)(param_1 + 0xc),
                     *(int *)(*(int *)(param_1 + 4) + 0x68) * local_8 + *(int *)(param_1 + 0x14));
  return uVar3;
}


