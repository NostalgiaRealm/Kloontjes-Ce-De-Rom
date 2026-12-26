
/* ==== FUN_13a8_020a @ 13a8:020a ==== 
 * signature: undefined __stdcall16far FUN_13a8_020a(char param_1, int param_2, int param_3)
 * body: 13a8:020a-13a8:0242;13a8:0244-13a8:028a;13a8:028c-13a8:0296;13a8:0298-13a8:02cc
 */

void __stdcall16far FUN_13a8_020a(char param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int *piVar5;
  int iVar6;
  int iVar8;
  char local_7;
  undefined4 local_6;
  int iVar4;
  undefined2 uVar7;
  
  iVar1 = DAT_1620_4660._2_2_;
  iVar8 = 6;
  iVar4 = (int)DAT_1620_4660;
  pcVar3 = (char *)(iVar4 + 0x55a5);
  do {
    if (*pcVar3 == '\n') {
      piVar5 = *(int **)(pcVar3 + -0xb);
      iVar6 = *(int *)(pcVar3 + -9);
    }
    else {
      piVar5 = (int *)0x0;
      iVar6 = 0;
    }
    local_6 = (int *)CONCAT22(iVar6,piVar5);
    if (((iVar6 != 0 || piVar5 != (int *)0x0) &&
        (*(int *)((int)*(undefined4 *)local_6 + 2) == param_2)) &&
       (*(int *)((int)*(undefined4 *)local_6 + 4) == param_3)) {
      local_7 = param_1;
      if (param_1 != '\0') {
        if (**(int **)local_6 == 0) {
          iVar6 = FUN_1440_07c6((int *)CONCAT22(iVar6,piVar5));
          cVar2 = (char)iVar6;
        }
        else {
          if (**(int **)local_6 != 1) goto LAB_13a8_02aa;
          uVar7 = FUN_13c0_172c((undefined4 *)piVar5,iVar6);
          cVar2 = (char)uVar7;
        }
        local_7 = cVar2 == '\0';
      }
LAB_13a8_02aa:
      if (local_7 != '\0') {
        FUN_1188_0602(10,CONCAT22(iVar4,iVar8),iVar1);
      }
    }
    pcVar3 = pcVar3 + 0x14;
    iVar8 = iVar8 + 1;
    if (0x7d < iVar8) {
      return;
    }
  } while( true );
}


