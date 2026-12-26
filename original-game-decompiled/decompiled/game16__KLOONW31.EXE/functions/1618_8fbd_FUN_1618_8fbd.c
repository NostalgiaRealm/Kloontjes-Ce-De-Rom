
/* ==== FUN_1618_8fbd @ 1618:8fbd ==== 
 * signature: undefined __cdecl16far FUN_1618_8fbd(void)
 * body: 1618:8fbd-1618:9053
 */

/* WARNING: Removing unreachable block (ram,0x16189010) */

void __cdecl16far FUN_1618_8fbd(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  uint local_8;
  int local_6;
  
  local_8 = 0xffff;
  local_6 = -1;
  iVar2 = FUN_14f0_0082('\x01');
  FUN_1610_174c((undefined4 *)CONCAT22(unaff_SS,&local_8),(long)iVar2,
                (undefined4 *)CONCAT22(*(undefined2 *)0xbd28,(undefined4 *)*(undefined2 *)0xbd26));
  if (local_6 < 0) {
    FUN_14f0_013c();
  }
  else {
    *(undefined1 *)0xbd3c = (char)local_8;
    puVar1 = (undefined2 *)(*(int *)0xbcca + (local_8 & 0xff) * 4);
    (*(code *)*puVar1)();
  }
  return;
}


