
/* ==== FUN_004b609a @ 004b609a ==== 
 * signature: undefined __stdcall FUN_004b609a(short param_1)
 * body: 004b609a-004b60df
 */

void FUN_004b609a(short param_1)

{
  uint *puVar1;
  int iVar2;
  
  if ((-1 < param_1) && (param_1 < 0x20)) {
    iVar2 = param_1 * 0xe;
    *(undefined2 *)(&DAT_00536a00 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_00536a02 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_00536a06 + iVar2) = 0;
    puVar1 = *(uint **)(&DAT_00536a0a + iVar2);
    if (puVar1 != (uint *)0x0) {
      FUN_0042a1da(puVar1);
      *(undefined4 *)(&DAT_00536a0a + iVar2) = 0;
    }
  }
  return;
}


