
/* ==== FUN_00404069 @ 00404069 ==== 
 * signature: undefined __stdcall FUN_00404069(int * param_1)
 * body: 00404069-004040c2
 */

void FUN_00404069(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 local_24 [36];
  
  iVar1 = param_1[3];
  cVar2 = FUN_004038cf((int)local_24,iVar1,param_1);
  if (cVar2 != '\0') {
    if (*(char *)(DAT_0052d490 + 0x810) == '\0') {
      *(char *)(DAT_0052d490 + 0x810) = '\x01';
      FUN_00403db1((int)param_1,DAT_0052e60a,iVar1);
      *(undefined1 *)(DAT_0052d490 + 0x810) = 0;
    }
    FUN_00403825((int)local_24);
  }
  return;
}


