
/* ==== FUN_004174c8 @ 004174c8 ==== 
 * signature: undefined2 __stdcall FUN_004174c8(int * param_1, undefined4 * param_2, char param_3)
 * body: 004174c8-0041751a
 */

undefined2 FUN_004174c8(int *param_1,undefined4 *param_2,char param_3)

{
  char cVar1;
  size_t sVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  sVar2 = FUN_00415007(param_1,0xf,param_2,0x10);
  if ((sVar2 != 0) && (cVar1 = FUN_00417589(param_2), cVar1 == '\0')) {
    return 0;
  }
  if (param_3 == '\0') {
    uVar3 = 0xffff;
    FUN_004175b7(param_2);
  }
  else {
    FUN_004175a0(param_2);
    FUN_00415053(param_1,0xf,param_2,0x10);
  }
  return uVar3;
}


