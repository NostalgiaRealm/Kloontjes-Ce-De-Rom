
/* ==== FUN_00494e7a @ 00494e7a ==== 
 * signature: undefined __stdcall FUN_00494e7a(void)
 * body: 00494e7a-00494ece
 */

void FUN_00494e7a(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_0052e60a;
  if (*(char *)(DAT_0052e60a + 0xfc6) == -10) {
    FUN_004390ff(*(undefined2 *)(DAT_0052e60a + 0xfc4));
  }
  if (*(char *)(iVar1 + 0x1024) != '\0') {
    puVar3 = (undefined4 *)(iVar1 + 0x1020);
    puVar4 = (undefined4 *)(iVar1 + 12000);
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  if (*(char *)(iVar1 + 0x5f34) != '\0') {
    FUN_004f649e(iVar1);
  }
  FUN_004f7fee(0);
  return;
}


