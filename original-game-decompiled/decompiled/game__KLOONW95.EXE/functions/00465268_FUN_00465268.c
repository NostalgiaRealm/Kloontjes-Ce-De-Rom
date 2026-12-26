
/* ==== FUN_00465268 @ 00465268 ==== 
 * signature: undefined __stdcall FUN_00465268(void)
 * body: 00465268-00465365
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00465268(void)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  undefined8 *puVar4;
  byte bVar5;
  undefined8 local_18;
  undefined *local_10;
  undefined8 local_c;
  
  if (DAT_0053180e != (undefined *)0x0) {
    bVar1 = FUN_004285f0(&DAT_0053182e);
    if ((bVar1) || ((DAT_005317f8 != '\0' && (cVar2 = FUN_00465165(), cVar2 != '\0')))) {
      if (DAT_0053182f == '\0') {
        FUN_004dc5bc(&local_10);
        local_18 = FUN_004352ed();
        local_c._0_4_ = (undefined4)local_18;
        uVar3 = FUN_004dc388((ushort *)&DAT_005318be);
        if ((char)uVar3 == '\0') {
          local_c._0_4_ = DAT_005318be;
          local_c._4_4_ = _DAT_005318c2;
          FUN_00500465((short *)&local_c);
          FUN_00500465((short *)((int)&local_c + 4));
          bVar5 = 7;
          puVar4 = &local_c;
        }
        else {
          bVar5 = 3;
          puVar4 = &local_18;
        }
        FUN_004655e0(0x5317f8,(undefined4 *)puVar4,bVar5);
        if ((DAT_005317f8 != '\0') && (DAT_0052e5c4 == '\0')) {
          FUN_004debdf(DAT_0053180e);
          FUN_00465112('\x01' - (DAT_0052e600 == 0));
        }
        FUN_004debdf(local_10);
      }
    }
    else {
      FUN_00428769(&DAT_0053182e,*(int **)(DAT_0053180e + 2));
      DAT_0052e600 = 0;
    }
    return;
  }
  return;
}


