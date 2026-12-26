
/* ==== FUN_1001e890 @ 1001e890 ==== 
 * signature: undefined4 __fastcall FUN_1001e890(int param_1)
 * body: 1001e890-1001e89a
 */

undefined4 __fastcall FUN_1001e890(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = 0;
  return uVar1;
}


