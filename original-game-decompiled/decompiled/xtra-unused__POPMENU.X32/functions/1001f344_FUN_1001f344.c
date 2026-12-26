
/* ==== FUN_1001f344 @ 1001f344 ==== 
 * signature: undefined2 * __cdecl FUN_1001f344(HPALETTE param_1, UINT * param_2)
 * body: 1001f344-1001f3eb
 */

undefined2 * __cdecl FUN_1001f344(HPALETTE param_1,UINT *param_2)

{
  undefined2 *puVar1;
  
  *param_2 = 0;
  if (param_1 == (HPALETTE)0x0) {
    puVar1 = (undefined2 *)0x0;
  }
  else {
    GetObjectA(param_1,4,param_2);
    if (*param_2 == 0) {
      puVar1 = (undefined2 *)0x0;
    }
    else {
      puVar1 = (undefined2 *)FUN_1002e070(*param_2 * 4 + 8);
      if (puVar1 == (undefined2 *)0x0) {
        puVar1 = (undefined2 *)0x0;
      }
      else {
        *puVar1 = 0x300;
        puVar1[1] = (short)*param_2;
        GetPaletteEntries(param_1,0,*param_2,(LPPALETTEENTRY)(puVar1 + 2));
      }
    }
  }
  return puVar1;
}


