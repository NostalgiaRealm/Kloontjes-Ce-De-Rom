
/* ==== FUN_00437b55 @ 00437b55 ==== 
 * signature: int * __stdcall FUN_00437b55(HPALETTE param_1)
 * body: 00437b55-00437bcd
 */

int * FUN_00437b55(HPALETTE param_1)

{
  undefined2 *puVar1;
  int iVar2;
  uint *puVar3;
  UINT UVar4;
  int *piVar5;
  ushort local_2;
  
  piVar5 = (int *)0x0;
  iVar2 = GetObjectA(param_1,2,&local_2);
  if (iVar2 != 0) {
    puVar3 = (uint *)FUN_004a7cef((uint)local_2 * 4 + 4);
    if (puVar3 != (uint *)0x0) {
      puVar1 = (undefined2 *)*puVar3;
      *puVar1 = 0x300;
      puVar1[1] = local_2;
      UVar4 = GetPaletteEntries(param_1,0,(uint)local_2,(LPPALETTEENTRY)(puVar1 + 2));
      if (UVar4 == local_2) {
        piVar5 = FUN_004379bf((int)puVar1);
      }
      FUN_004a7e3a(puVar3);
    }
  }
  return piVar5;
}


