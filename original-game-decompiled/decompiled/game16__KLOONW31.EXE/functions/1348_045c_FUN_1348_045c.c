
/* ==== FUN_1348_045c @ 1348:045c ==== 
 * signature: undefined4 * __stdcall16far FUN_1348_045c(uint param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1348:045c-1348:04b2;1348:04b4-1348:04c5
 */

undefined4 * __stdcall16far FUN_1348_045c(uint param_1,undefined2 param_2,undefined4 *param_3)

{
  byte bVar1;
  long *plVar2;
  uint uVar3;
  
  uVar3 = 0;
  plVar2 = (long *)0x0;
  if (param_3 != (undefined4 *)0x0) {
    plVar2 = (long *)0x0;
    do {
      bVar1 = *(byte *)((int)(long *)param_3 + 0x59);
      if ((bVar1 & 0xf0) == param_1) {
        if ((bVar1 & 4) != 0) {
          return param_3;
        }
        if (uVar3 < (bVar1 & 0xf)) {
          uVar3 = bVar1 & 0xf;
          plVar2 = param_3;
        }
      }
      param_3 = (undefined4 *)*param_3;
    } while (param_3 != (undefined4 *)0x0);
  }
  return plVar2;
}


