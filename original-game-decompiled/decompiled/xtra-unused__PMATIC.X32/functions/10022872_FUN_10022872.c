
/* ==== FUN_10022872 @ 10022872 ==== 
 * signature: undefined4 __fastcall FUN_10022872(int param_1)
 * body: 10022872-100228aa
 */

undefined4 __fastcall FUN_10022872(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 0xa4);
  do {
    if (local_8 == (undefined4 *)0x0) {
      return 1;
    }
    puVar1 = (undefined4 *)*local_8;
    iVar2 = (**(code **)(*(int *)local_8[2] + 0x54))();
    local_8 = puVar1;
  } while (iVar2 != 0);
  return 0;
}


