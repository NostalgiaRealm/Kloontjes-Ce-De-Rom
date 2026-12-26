
/* ==== FUN_004bef6d @ 004bef6d ==== 
 * signature: short __stdcall FUN_004bef6d(void)
 * body: 004bef6d-004befcf
 */

short FUN_004bef6d(void)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined *local_4;
  
  iVar4 = 0;
  sVar3 = FUN_004bf319();
  if (sVar3 == 0) {
    cVar1 = FUN_004b2005();
    if (cVar1 == '\0') {
      iVar4 = FUN_004befd0();
    }
    while (iVar4 != 7) {
      FUN_004dc5bc(&local_4);
      bVar2 = FUN_004bf073();
      FUN_004debdf(local_4);
      iVar4 = CONCAT31(extraout_var,bVar2);
    }
    FUN_004bf40e('\0');
    FUN_004bf5aa();
  }
  return sVar3;
}


