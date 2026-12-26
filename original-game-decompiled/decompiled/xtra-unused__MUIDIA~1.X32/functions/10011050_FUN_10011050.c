
/* ==== FUN_10011050 @ 10011050 ==== 
 * signature: undefined4 __fastcall FUN_10011050(int param_1)
 * body: 10011050-10011073
 */

undefined4 __fastcall FUN_10011050(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    FUN_10006b10(*(void **)(param_1 + 0x14),4,0,0);
    uVar1 = FUN_1000eb00(param_1);
    return uVar1;
  }
  return 0;
}


