
/* ==== FUN_00468bce @ 00468bce ==== 
 * signature: undefined __stdcall FUN_00468bce(undefined1 param_1, undefined1 param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 00468bce-00468c02
 */

void FUN_00468bce(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(param_5 + 0x20))(*(undefined4 *)(param_5 + 0x28),1,0x1a);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 4) = param_1;
    *(undefined1 *)((int)puVar1 + 0x11) = param_2;
    *(undefined4 *)((int)puVar1 + 0x12) = param_3;
    *(undefined4 *)((int)puVar1 + 0x16) = param_4;
  }
  return;
}


