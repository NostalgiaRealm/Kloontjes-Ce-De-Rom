
/* ==== FUN_0046eaad @ 0046eaad ==== 
 * signature: undefined4 __stdcall FUN_0046eaad(void)
 * body: 0046eaad-0046eabc
 */

undefined4 FUN_0046eaad(void)

{
  int iVar1;
  
  iVar1 = *DAT_0053490c;
  return CONCAT22((short)((uint)iVar1 >> 0x10),
                  *(undefined2 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4));
}


