
/* ==== FUN_1608_b8fa @ 1608:b8fa ==== 
 * signature: int __stdcall16far FUN_1608_b8fa(ulong param_1, undefined2 param_2, uint param_3)
 * body: 1608:b8fa-1608:b933
 */

int __stdcall16far FUN_1608_b8fa(ulong param_1,undefined2 param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = 0x100 << ((byte)(param_3 >> 1) & 0x1f);
  if (0x2b11 < param_1) {
    iVar1 = (int)((qword)param_1 / 11000) * iVar1;
  }
  return iVar1;
}


