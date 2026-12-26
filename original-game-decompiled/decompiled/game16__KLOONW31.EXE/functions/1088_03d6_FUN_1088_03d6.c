
/* ==== FUN_1088_03d6 @ 1088:03d6 ==== 
 * signature: undefined2 __cdecl16far FUN_1088_03d6(void)
 * body: 1088:03d6-1088:03e2;1088:03e4-1088:03f0
 */

undefined2 __cdecl16far FUN_1088_03d6(void)

{
  undefined2 uVar1;
  
  uVar1 = GETVERSION();
  if (((byte)uVar1 < 4) && (((byte)uVar1 != 3 || ((byte)((uint)uVar1 >> 8) < 0x5f)))) {
    return 0;
  }
  return 1;
}


