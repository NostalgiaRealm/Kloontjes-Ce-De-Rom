
/* ==== FUN_1000_09b0 @ 1000:09b0 ==== 
 * signature: uint __cdecl16near FUN_1000_09b0(void)
 * body: 1000:09b0-1000:09d2
 */

uint __cdecl16near FUN_1000_09b0(void)

{
  uint in_AX;
  int unaff_BP;
  uint unaff_CS;
  undefined2 unaff_SS;
  
  return *(uint *)(((in_AX & 0xff) - 1) * 10 + *(int *)((int)(undefined4 *)&DAT_1628_0020 + 2) + 8)
         & 0xfffc | unaff_CS & 3;
}


