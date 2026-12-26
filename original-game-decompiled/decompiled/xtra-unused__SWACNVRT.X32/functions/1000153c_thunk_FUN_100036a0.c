
/* ==== thunk_FUN_100036a0 @ 1000153c ==== 
 * signature: undefined4 * __stdcall thunk_FUN_100036a0(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000153c-10001540
 * thunk to: FUN_100036a0
 */

undefined4 * thunk_FUN_100036a0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *unaff_ESI;
  undefined4 *unaff_retaddr;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0xc))((int *)param_1[3],param_2);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = param_1;
    puVar1[2] = 1;
    (**(code **)(*param_1 + 4))(param_1);
    (**(code **)(*param_1 + 4))(param_1);
    DAT_10078120 = DAT_10078120 + 1;
    uVar2 = (*unaff_ESI)(puVar1);
    *unaff_retaddr = uVar2;
    return puVar1;
  }
  *param_3 = 0x80040002;
  return (undefined4 *)0x0;
}


