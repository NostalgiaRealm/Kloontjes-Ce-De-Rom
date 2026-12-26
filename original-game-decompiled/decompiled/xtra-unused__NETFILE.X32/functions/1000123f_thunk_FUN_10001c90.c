
/* ==== thunk_FUN_10001c90 @ 1000123f ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001c90(int * param_1, int * param_2, int param_3, undefined1 * param_4, undefined4 * param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 1000123f-10001243
 * thunk to: FUN_10001c90
 */

undefined4
thunk_FUN_10001c90(int *param_1,int *param_2,int param_3,undefined1 *param_4,undefined4 *param_5,
                  undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *unaff_EBX;
  int *unaff_retaddr;
  
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_3 + 7);
  if (iVar1 == 0) {
    return 0x80040002;
  }
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1,iVar1);
  *puVar2 = 2;
  DAT_1001aa30 = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  *unaff_EBX = 1;
  *unaff_retaddr = iVar1;
  *param_1 = (int)(puVar2 + 1);
  *param_2 = param_3;
  return 0;
}


