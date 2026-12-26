
/* ==== FUN_1430_01ee @ 1430:01ee ==== 
 * signature: undefined4 __stdcall16far FUN_1430_01ee(undefined4 param_1)
 * body: 1430:01ee-1430:0221
 */

undefined4 __stdcall16far FUN_1430_01ee(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  FUN_1608_4b7e();
  uVar1 = *(undefined2 *)0x465c;
  uVar2 = *(undefined2 *)0x465e;
  *(undefined4 *)0x465c = param_1;
  FUN_1608_4bb2();
  return CONCAT22(uVar2,uVar1);
}


