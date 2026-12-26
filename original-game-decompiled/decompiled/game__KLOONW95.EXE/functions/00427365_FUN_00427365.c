
/* ==== FUN_00427365 @ 00427365 ==== 
 * signature: undefined4 __stdcall FUN_00427365(int param_1)
 * body: 00427365-00427416
 */

undefined4 FUN_00427365(int param_1)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int local_10;
  int local_c;
  uint local_8;
  undefined2 uVar6;
  
  sVar3 = 0;
  if (DAT_00527684 != -1) {
    FUN_00422779(DAT_0052d130,DAT_00527684,&local_c,&local_10,&local_8);
    sVar3 = FUN_004270b6(local_8,local_c,'\x01');
  }
  do {
    bVar1 = false;
    iVar4 = FUN_0042275d(DAT_0052d130);
    iVar5 = iVar4;
    do {
      iVar4 = iVar4 + -1;
      if (iVar4 < 0) goto LAB_004273df;
      FUN_00422779(DAT_0052d130,iVar4,&local_c,&local_10,&local_8);
      iVar5 = param_1;
    } while (param_1 != local_10);
    bVar1 = true;
LAB_004273df:
    uVar6 = (undefined2)((uint)iVar5 >> 0x10);
    if (!bVar1) {
LAB_0042740b:
      return CONCAT22(uVar6,sVar3);
    }
    cVar2 = FUN_00425f80(local_8,local_c);
    uVar6 = extraout_var;
    if (cVar2 != '\0') {
      sVar3 = FUN_004270b6(local_8,local_c,'\x01');
      uVar6 = extraout_var_00;
    }
    if ((!bVar1) || (sVar3 != 0)) goto LAB_0042740b;
  } while( true );
}


