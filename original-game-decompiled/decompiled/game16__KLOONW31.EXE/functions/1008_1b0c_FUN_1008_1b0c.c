
/* ==== FUN_1008_1b0c @ 1008:1b0c ==== 
 * signature: undefined __stdcall16near FUN_1008_1b0c(undefined2 param_1, uint param_2, undefined4 param_3, int param_4)
 * body: 1008:1b0c-1008:1c83
 */

/* WARNING: Removing unreachable block (ram,0x10081be9) */
/* WARNING: Removing unreachable block (ram,0x10081c35) */
/* WARNING: Removing unreachable block (ram,0x10081b68) */
/* WARNING: Removing unreachable block (ram,0x10081c5c) */
/* WARNING: Removing unreachable block (ram,0x10081c10) */

void FUN_1008_1b0c(undefined2 param_1,uint param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  code *pcVar2;
  uint uVar3;
  char cVar6;
  int iVar4;
  undefined2 uVar5;
  int iVar7;
  char *pcVar8;
  undefined2 unaff_DI;
  char *pcVar9;
  undefined1 uVar10;
  bool bVar11;
  undefined4 uVar12;
  ulong uVar13;
  undefined2 in_stack_0000fff6;
  undefined2 in_stack_0000fffa;
  char cVar14;
  
  uVar3 = DAT_1628_122c;
  if ((DAT_1628_13d6 != 0) && (uVar3 = DAT_1628_1230, param_2 < 3)) {
    param_2 = DAT_1628_122c;
  }
  if (((param_2 < uVar3) && (param_4 != 0)) && ((*(byte *)(param_2 + 0x1232) & 2) == 0)) {
    uVar10 = param_2 < DAT_1628_122c;
    if ((bool)uVar10) {
      uVar10 = 0;
      pcVar2 = (code *)swi(0x21);
      uVar12 = (*pcVar2)();
    }
    else {
      in_stack_0000fff6 = 0x1b5b;
      uVar12 = FUN_1008_0fc9((uint *)&UINT_1628_1628,in_stack_0000fffa);
    }
    pcVar9 = (char *)((ulong)uVar12 >> 0x10);
    if ((!(bool)uVar10) && ((*(byte *)(param_2 + 0x1232) & 0x80) != 0)) {
      *(byte *)(param_2 + 0x1232) = *(byte *)(param_2 + 0x1232) & 0xfb;
      if ((int)uVar12 != 0) {
        uVar5 = 0xd00;
        if (*pcVar9 == '\n') {
          *(byte *)(param_2 + 0x1232) = *(byte *)(param_2 + 0x1232) | 4;
        }
        do {
          pcVar8 = (char *)((ulong)uVar12 >> 0x10);
          iVar7 = (int)uVar12;
          pcVar1 = pcVar8 + 1;
          cVar14 = *pcVar8;
          cVar6 = (char)((uint)uVar5 >> 8);
          uVar5 = CONCAT11(cVar6,cVar14);
          if (cVar14 == cVar6) {
            if (iVar7 == 1) {
              if ((*(byte *)(param_2 + 0x1232) & 0x40) == 0) {
                cVar14 = '\0';
                bVar11 = false;
                pcVar2 = (code *)swi(0x21);
                iVar4 = (*pcVar2)();
                uVar10 = true;
                if (!bVar11) {
                  uVar10 = 0;
                  if (iVar4 != 0) {
                    if ((param_4 == 1) && (cVar14 == '\n')) goto LAB_1008_1c1c;
                    pcVar2 = (code *)swi(0x21);
                    uVar5 = (*pcVar2)();
                    uVar10 = (undefined1)((uint)uVar5 >> 8);
                    iVar7 = 1;
                    if (cVar14 == '\n') goto LAB_1008_1bb5;
                  }
                  uVar5 = CONCAT11(uVar10,0xd);
                  goto LAB_1008_1bb2;
                }
LAB_1008_1c1a:
                if ((bool)uVar10) break;
              }
              else {
                uVar10 = param_2 < *(uint *)&DAT_1628_122c;
                if (!(bool)uVar10) {
LAB_1008_1bf8:
                  if ((bool)uVar10) {
                    uVar10 = 0;
                    pcVar2 = (code *)swi(0x21);
                    iVar4 = (*pcVar2)();
                  }
                  else {
                    iVar4 = FUN_1008_0fc9(in_stack_0000fff6,unaff_DI);
                  }
                  goto LAB_1008_1c1a;
                }
                pcVar2 = (code *)swi(0x21);
                uVar13 = (*pcVar2)();
                iVar4 = (int)uVar13;
                uVar10 = false;
                if ((uVar13 & 0x200000) == 0) goto LAB_1008_1bf8;
              }
LAB_1008_1c1c:
              uVar5 = CONCAT11((char)((uint)iVar4 >> 8),10);
              goto LAB_1008_1bb2;
            }
            if (*pcVar1 != '\n') goto LAB_1008_1bb2;
          }
          else {
            if (cVar14 == '\x1a') {
              *(byte *)(param_2 + 0x1232) = *(byte *)(param_2 + 0x1232) | 2;
              break;
            }
LAB_1008_1bb2:
            *pcVar9 = (char)uVar5;
            pcVar9 = pcVar9 + 1;
          }
LAB_1008_1bb5:
          uVar12 = CONCAT22(pcVar1,iVar7 + -1);
        } while (iVar7 + -1 != 0);
      }
    }
  }
  FUN_1008_35ab();
  return;
}


