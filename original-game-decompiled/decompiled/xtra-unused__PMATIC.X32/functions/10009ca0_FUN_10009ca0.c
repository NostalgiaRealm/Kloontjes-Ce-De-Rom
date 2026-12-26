
/* ==== FUN_10009ca0 @ 10009ca0 ==== 
 * signature: undefined __stdcall FUN_10009ca0(undefined4 param_1, HGLOBAL param_2, int * param_3, int param_4, int param_5)
 * body: 10009ca0-10009d49
 */

void FUN_10009ca0(undefined4 param_1,HGLOBAL param_2,int *param_3,int param_4,int param_5)

{
  void *this;
  undefined4 *puVar1;
  int *piVar2;
  int unaff_retaddr;
  undefined1 local_28 [4];
  RECT RStack_24;
  int local_14 [3];
  undefined4 uStack_8;
  
  piVar2 = (int *)0x0;
  this = (void *)FUN_10013a4b(0x24);
  if (this != (void *)0x0) {
    piVar2 = FUN_10003190(this,param_2);
  }
  RStack_24.top = param_3[1];
  RStack_24.right = *param_3;
  RStack_24.bottom = param_4 + RStack_24.top;
  local_14[0] = param_5 + RStack_24.right;
  puVar1 = (undefined4 *)(**(code **)(*piVar2 + 0x14))(local_28);
  local_14[2] = *puVar1;
  uStack_8 = puVar1[1];
  local_14[0] = 0;
  local_14[1] = 0;
  FUN_1000a750(local_14,&RStack_24);
  FUN_10006670(*(void **)(*(int *)(*(int *)(unaff_retaddr + 4) + 0x3c) + 4),piVar2,RStack_24.left,
               RStack_24.top,RStack_24.right,RStack_24.bottom);
  return;
}


