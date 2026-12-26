
/* ==== FUN_10022c50 @ 10022c50 ==== 
 * signature: int __stdcall FUN_10022c50(int * param_1)
 * body: 10022c50-10022ddf
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffbc : 0x10022cda */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_10022c50(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int *unaff_EDI;
  int **ppiVar3;
  int **ppiVar4;
  int *piVar5;
  undefined1 **ppuStack_84;
  int *piStack_80;
  int **ppiStack_7c;
  int **ppiStack_78;
  undefined **ppuStack_74;
  int *piStack_70;
  undefined1 *puStack_6c;
  int *piStack_68;
  char *pcStack_64;
  undefined1 *puStack_60;
  int *piStack_50;
  undefined4 *puStack_4c;
  int *piStack_48;
  undefined *puStack_44;
  undefined4 *puStack_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_24 = 0;
  puStack_40 = &local_30;
  local_2c = 0;
  local_28 = 0;
  local_30 = 0;
  puStack_44 = &DAT_10033268;
  piStack_48 = param_1;
  pcVar1 = *(code **)*param_1;
  puStack_4c = (undefined4 *)0x10022c7d;
  iVar2 = (*pcVar1)();
  if (iVar2 == 0) {
    puStack_4c = &local_30;
    piStack_50 = (int *)&DAT_10033598;
    iVar2 = (*pcVar1)();
    if (iVar2 == 0) {
      puStack_60 = (undefined1 *)0x10022ca9;
      iVar2 = (**(code **)(*unaff_EDI + 0x18))();
      if (iVar2 == 0) {
        puStack_60 = &stack0xffffffc4;
        pcStack_64 = s_activeCast_1003570c;
        piStack_68 = piStack_50;
        puStack_6c = (undefined1 *)0x10022cc5;
        iVar2 = (**(code **)(*piStack_50 + 0x20))();
        if (iVar2 == 0) {
          puStack_6c = &stack0xffffffc4;
          piStack_70 = piStack_48;
          ppiStack_78 = (int **)0x10022ce1;
          ppuStack_74 = &puStack_44;
          iVar2 = (**(code **)(puStack_44 + 0xc))();
          if (iVar2 == 0) {
            ppiStack_78 = &piStack_50;
            ppiStack_7c = &piStack_48;
            piStack_80 = piStack_68;
            ppuStack_84 = (undefined1 **)0x10022cfd;
            iVar2 = (**(code **)(*piStack_68 + 0x34))();
            if (iVar2 == 0) {
              ppuStack_84 = &puStack_6c;
              piVar5 = piStack_70;
              iVar2 = (**(code **)(*piStack_70 + 0x28))(piStack_70,unaff_EDI);
              if (iVar2 == 0) {
                ppiVar3 = &piStack_70;
                iVar2 = (*pcVar1)(param_1,&DAT_10033278);
                if (iVar2 == 0) {
                  iVar2 = FUN_100232e0(param_1);
                  if (iVar2 == 0) {
                    iVar2 = (**(code **)(*piVar5 + 0x20))(piVar5,s_selection_10035700,&piStack_70);
                    if (iVar2 == 0) {
                      ppiVar4 = ppiStack_7c;
                      iVar2 = (*(code *)piStack_70[4])(ppiVar3,ppiStack_7c,&piStack_70);
                      if (iVar2 == 0) {
                        (**(code **)(*piVar5 + 0x30))(piVar5);
                        (*(code *)(*ppiVar4)[0xc])(ppiVar4,&ppuStack_84);
                        (*(code *)(*ppiVar4)[2])();
                        (*(code *)ppuStack_84[2])(&ppuStack_84);
                        (*(code *)(*ppiVar3)[2])(ppiVar3);
                        (*(code *)(*ppiVar3)[2])(ppiVar3);
                        (*(code *)(*ppiVar4)[2])(ppiVar4);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar2;
}


