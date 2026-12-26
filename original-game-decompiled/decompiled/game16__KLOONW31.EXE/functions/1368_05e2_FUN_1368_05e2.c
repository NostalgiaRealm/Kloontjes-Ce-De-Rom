
/* ==== FUN_1368_05e2 @ 1368:05e2 ==== 
 * signature: undefined2 __cdecl16far FUN_1368_05e2(void)
 * body: 1368:05e2-1368:067e
 */

/* WARNING: Removing unreachable block (ram,0x1368063c) */

undefined2 __cdecl16far FUN_1368_05e2(void)

{
  ulong uVar1;
  byte bVar3;
  int iVar2;
  undefined2 unaff_SS;
  
  uVar1 = (*(long *)0xfb0 / -0x1f31d) * 0xb14 + (*(long *)0xfb0 % 0x1f31d) * 0x41a7;
  if ((long)uVar1 < 1) {
    uVar1 = uVar1 + 0x7fffffff;
  }
  *(undefined2 *)0xfb0 = (int)uVar1;
  *(undefined2 *)0xfb2 = (int)(uVar1 >> 0x10);
  bVar3 = (byte)(uVar1 >> 0x18);
  iVar2 = CONCAT11(-CARRY1(bVar3,bVar3),bVar3);
  return (int)(CONCAT12((iVar2 >> 5 & 1U) != 0,
                        (int)(CONCAT12((iVar2 >> 4 & 1U) != 0,
                                       (int)(CONCAT12((iVar2 >> 3 & 1U) != 0,
                                                      (int)(CONCAT12((iVar2 >> 2 & 1U) != 0,
                                                                     (int)(CONCAT12((iVar2 >> 1 & 1U
                                                                                    ) != 0,(int)(
                                                  CONCAT12((uVar1 & 0x1000000) != 0,
                                                           (int)(uVar1 >> 8)) >> 1)) >> 1)) >> 1))
                                            >> 1)) >> 1)) >> 1);
}


