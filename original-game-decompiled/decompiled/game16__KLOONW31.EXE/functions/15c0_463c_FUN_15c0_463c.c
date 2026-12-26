
/* ==== FUN_15c0_463c @ 15c0:463c ==== 
 * signature: undefined __stdcall16far FUN_15c0_463c(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:463c-15c0:469e
 */

void __stdcall16far FUN_15c0_463c(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  if (*(char *)((int)*param_1 + 0x4a) != '\0') {
    iVar1 = FUN_1280_0288(param_1,param_2);
    if ((char)iVar1 != '\0') {
      *(undefined4 *)0x45e2 = *(undefined4 *)((int)*param_1 + 8);
      return;
    }
  }
  if (*(long *)((int)*param_1 + 8) == *(long *)0x45e2) {
    *(undefined4 *)0x45e2 = 0;
  }
  return;
}


