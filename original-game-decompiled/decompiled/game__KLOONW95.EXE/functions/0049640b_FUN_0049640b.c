
/* ==== FUN_0049640b @ 0049640b ==== 
 * signature: undefined __stdcall FUN_0049640b(char param_1)
 * body: 0049640b-00496473
 */

void FUN_0049640b(char param_1)

{
  uint local_8;
  
  if ((uint)*(byte *)(DAT_0052d490 + 0x4d) != (int)param_1) {
    FUN_0045c797(DAT_0052d490);
    *(char *)(DAT_0052d490 + 0x4d) = param_1;
    *(char *)(DAT_0052e60a + 0x5f2a) = param_1;
    local_8 = *(uint *)(**(int **)(DAT_0052d490 + 0x66) + 0xc);
    FUN_004bdbe4(&local_8,6,param_1);
    *(uint *)(**(int **)(DAT_0052d490 + 0x66) + 0xc) = local_8;
  }
  return;
}


