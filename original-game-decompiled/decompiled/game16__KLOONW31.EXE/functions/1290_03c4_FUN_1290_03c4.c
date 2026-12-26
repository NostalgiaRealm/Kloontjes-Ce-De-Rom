
/* ==== FUN_1290_03c4 @ 1290:03c4 ==== 
 * signature: undefined __cdecl16far FUN_1290_03c4(void)
 * body: 1290:03c4-1290:04bb
 */

void __cdecl16far FUN_1290_03c4(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  long lVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined2 unaff_SS;
  long in_stack_0000ffda;
  long in_stack_0000ffde;
  long in_stack_0000ffe2;
  undefined1 in_stack_0000ffe6;
  undefined1 in_stack_0000ffe7;
  undefined1 in_stack_0000ffe8;
  undefined1 in_stack_0000ffe9;
  undefined2 uVar11;
  undefined4 local_c;
  
  uVar7 = DAT_1628_1fba;
  local_c = (long *)CONCAT22(DAT_1628_1fba,(long *)0x45e8);
  lVar6 = *(long *)0x45e8;
  if (DAT_1628_1088 != '\0') {
    cVar1 = *(char *)0x45e6;
    *(undefined1 *)0x45e6 = 0;
    uVar11 = 0x2c;
    iVar2 = *(int *)0x4660;
    uVar5 = *(undefined2 *)0x4662;
    puVar8 = (undefined4 *)(iVar2 + 0x54ba);
    puVar10 = (undefined4 *)&stack0xffda;
    for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
      puVar4 = puVar10;
      puVar10 = puVar10 + 1;
      puVar3 = puVar8;
      puVar8 = puVar8 + 1;
      *puVar4 = *puVar3;
    }
    FUN_1018_06fa(CONCAT22(uVar5,iVar2),CONCAT22(uVar7,0x7958),in_stack_0000ffda,in_stack_0000ffde,
                  in_stack_0000ffe2,
                  CONCAT13(in_stack_0000ffe9,
                           CONCAT12(in_stack_0000ffe8,CONCAT11(in_stack_0000ffe7,in_stack_0000ffe6))
                          ),uVar11);
    if (*local_c == lVar6) {
      FUN_1018_0778('\x01',(int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10));
      if (*local_c == lVar6) {
        FUN_1018_125a();
        if (*local_c == lVar6) {
          *(undefined1 *)((int)DAT_1628_2592 + 0x7ed) = 1;
          FUN_1038_0092('\x01',6);
          *(undefined1 *)((int)DAT_1628_2592 + 0x7ed) = 0;
          if (*local_c == lVar6) {
            FUN_1038_0000(0xc);
            if ((*local_c == lVar6) && (cVar1 == '\0')) {
              FUN_1038_0120();
            }
          }
        }
      }
    }
  }
  return;
}


