
/* ==== FUN_0041751b @ 0041751b ==== 
 * signature: undefined2 __stdcall FUN_0041751b(int * param_1, void * param_2)
 * body: 0041751b-00417548
 */

undefined2 FUN_0041751b(int *param_1,void *param_2)

{
  char cVar1;
  size_t sVar2;
  
  if (param_2 != (void *)0x0) {
    cVar1 = FUN_00417589(param_2);
    if (cVar1 == '\0') {
      sVar2 = 0x10;
      goto LAB_00417537;
    }
  }
  sVar2 = 0;
  param_2 = (void *)0x0;
LAB_00417537:
  FUN_00415053(param_1,0xf,param_2,sVar2);
  return 0;
}


