
/* ==== FUN_15e8_8bbc @ 15e8:8bbc ==== 
 * signature: undefined1 __stdcall16far FUN_15e8_8bbc(long * param_1)
 * body: 15e8:8bbc-15e8:8bf4;15e8:8bf6-15e8:8bfb
 */

undefined1 __stdcall16far FUN_15e8_8bbc(long *param_1)

{
  long *plVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  plVar1 = (long *)param_1;
  if ((((*param_1 != 8) || (plVar1[1] != 0x4f)) && ((*param_1 != 8 || (plVar1[1] != 0x50)))) &&
     ((*param_1 != 8 || (plVar1[1] != 0x11)))) {
    return 0;
  }
  return 1;
}


