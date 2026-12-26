
/* ==== FUN_1300_168c @ 1300:168c ==== 
 * signature: undefined2 __stdcall16far FUN_1300_168c(undefined4 param_1)
 * body: 1300:168c-1300:16a2;1300:16a4-1300:16b9
 */

undefined2 __stdcall16far FUN_1300_168c(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if (*(int *)0x386 != 0) {
    return 1;
  }
  uVar1 = DEFHOOKPROC(unaff_CS,0x2a4c,unaff_SS,param_1);
  return uVar1;
}


