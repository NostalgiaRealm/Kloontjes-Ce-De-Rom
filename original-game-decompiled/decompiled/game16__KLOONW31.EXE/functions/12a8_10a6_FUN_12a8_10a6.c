
/* ==== FUN_12a8_10a6 @ 12a8:10a6 ==== 
 * signature: undefined __stdcall16far FUN_12a8_10a6(int param_1)
 * body: 12a8:10a6-12a8:11cc
 */

void __stdcall16far FUN_12a8_10a6(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint extraout_DX;
  uint uVar6;
  char *pcVar7;
  undefined2 unaff_SS;
  char local_a4 [50];
  undefined1 local_72 [50];
  char local_40 [50];
  long local_e;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  if ((*(byte *)&DAT_1628_0060 & 1) == 0) {
    FUN_1220_0328((undefined2 *)CONCAT22(unaff_SS,&local_a),
                  (undefined2 *)CONCAT22(unaff_SS,&local_e),param_1);
    if ((local_e == 0) || (*(int *)((int)local_e + 0x6c) != 2)) {
      local_8 = GETSYSTEMMENU((undefined2 *)&DAT_1628_1220,0);
      DELETEMENU(0x1778,0,0xf130);
      DELETEMENU(0x1778,0x400,7);
      GETMENUSTRING(0x1778,0,0x32,local_40,unaff_SS,0xf060);
      LOADSTRING(0x1778,0x32,local_72,unaff_SS,0x401);
      uVar4 = extraout_DX;
      pcVar3 = FUN_1008_0892((char *)CONCAT22(unaff_SS,local_40),'\t');
      local_6 = (char *)CONCAT22(uVar4,pcVar3);
      uVar6 = uVar4 | (uint)pcVar3;
      if (uVar6 != 0) {
        *local_6 = '\0';
        local_6 = (char *)CONCAT22(uVar4,pcVar3 + 1);
        pcVar3 = FUN_1008_0892((char *)CONCAT22(uVar4,pcVar3 + 1),'+');
        local_6 = (char *)CONCAT22(uVar6,pcVar3);
        if (uVar6 != 0 || pcVar3 != (char *)0x0) {
          _WSPRINTF(0x1008,local_a4);
          pcVar7 = local_a4;
          pcVar3 = local_40;
          uVar4 = 0xffff;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar1 = pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (*pcVar1 != '\0');
          uVar4 = ~uVar4;
          pcVar7 = pcVar7 + -uVar4;
          iVar5 = -1;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            pcVar1 = pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (*pcVar1 != '\0');
          pcVar3 = pcVar3 + -1;
          for (uVar6 = uVar4 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
            pcVar2 = pcVar3;
            pcVar3 = pcVar3 + 2;
            pcVar1 = pcVar7;
            pcVar7 = pcVar7 + 2;
            *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
          }
          for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
            pcVar2 = pcVar3;
            pcVar3 = pcVar3 + 1;
            pcVar1 = pcVar7;
            pcVar7 = pcVar7 + 1;
            *pcVar2 = *pcVar1;
          }
          MODIFYMENU(0x1778,local_40,unaff_SS,0xf060,0,0xf060);
        }
      }
    }
  }
  return;
}


