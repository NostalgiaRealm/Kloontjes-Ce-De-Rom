
/* ==== FUN_00428dec @ 00428dec ==== 
 * signature: undefined __stdcall FUN_00428dec(short param_1)
 * body: 00428dec-00428e19
 */

void FUN_00428dec(short param_1)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)FUN_00428c60(param_1);
  if (puVar1 != (ushort *)0x0) {
    *puVar1 = *puVar1 & 0xfffe;
    if (*(HGDIOBJ *)(puVar1 + 1) != (HGDIOBJ)0x0) {
      DeleteObject(*(HGDIOBJ *)(puVar1 + 1));
      puVar1[1] = 0;
      puVar1[2] = 0;
    }
  }
  return;
}


