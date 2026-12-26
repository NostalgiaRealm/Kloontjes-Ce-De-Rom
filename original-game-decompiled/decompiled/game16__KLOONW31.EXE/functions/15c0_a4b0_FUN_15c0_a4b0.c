
/* ==== FUN_15c0_a4b0 @ 15c0:a4b0 ==== 
 * signature: undefined __stdcall16far FUN_15c0_a4b0(int param_1, undefined2 param_2)
 * body: 15c0:a4b0-15c0:a4f4
 */

void __stdcall16far FUN_15c0_a4b0(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  bool bVar2;
  undefined1 extraout_AH;
  
  bVar2 = FUN_15c0_a478(param_1,param_2);
  uVar1 = DAT_1628_1bf0;
  if (CONCAT11(extraout_AH,bVar2) != 0) {
    *(int *)0x45de = param_1;
    *(undefined2 *)0x45e0 = param_2;
    *(undefined2 *)0x7958 = 6;
    *(int *)0x795a = param_1;
    *(undefined2 *)0x795c = param_2;
    FUN_1038_0774();
  }
  return;
}


