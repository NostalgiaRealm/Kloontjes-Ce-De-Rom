
/* ==== FUN_0042746e @ 0042746e ==== 
 * signature: short __stdcall FUN_0042746e(void)
 * body: 0042746e-0042750f
 */

short FUN_0042746e(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  sVar2 = 0;
  iVar3 = FUN_0042275d(DAT_0052d130);
  if (0 < iVar3) {
    if (DAT_00527684 == -1) {
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        if (DAT_00527684 != -1) goto LAB_004274da;
        FUN_00422779(DAT_0052d130,iVar3,&local_c,&local_10,&local_8);
        cVar1 = FUN_00425f80(local_8,local_c);
        if (cVar1 != '\0') {
          DAT_00527684 = iVar3;
        }
      }
      if (DAT_00527684 == -1) {
        return 0;
      }
    }
LAB_004274da:
    FUN_00422779(DAT_0052d130,DAT_00527684,&local_c,&local_10,&local_8);
    sVar2 = FUN_004270b6(local_8,local_c,'\0');
  }
  return sVar2;
}


