
/* ==== FUN_0045a052 @ 0045a052 ==== 
 * signature: undefined __stdcall FUN_0045a052(void)
 * body: 0045a052-0045a0ce
 */

void FUN_0045a052(void)

{
  undefined4 uVar1;
  uint local_c;
  undefined2 local_6;
  
  FUN_0041511b(*(uint **)(DAT_0052d490 + 0x66));
  uVar1 = FUN_004fb5d4(0x20,8,0);
  *(undefined4 *)(DAT_0052d490 + 0x66) = uVar1;
  if (*(int *)(DAT_0052d490 + 0x66) != 0) {
    local_6 = 0;
    FUN_004fb68f(*(uint **)(DAT_0052d490 + 0x66),4,&local_6,2);
    local_c = *(uint *)(**(int **)(DAT_0052d490 + 0x66) + 0xc);
    FUN_004bdbe4(&local_c,5,'\x01');
    *(uint *)(**(int **)(DAT_0052d490 + 0x66) + 0xc) = local_c;
  }
  return;
}


