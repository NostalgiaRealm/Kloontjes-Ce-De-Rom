
/* ==== FUN_1618_511f @ 1618:511f ==== 
 * signature: undefined2 __cdecl16far FUN_1618_511f(void)
 * body: 1618:511f-1618:5246
 */

undefined2 __cdecl16far FUN_1618_511f(void)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 unaff_SS;
  uint local_10 [2];
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  cVar3 = FUN_1618_48c1('\x01',(uint *)CONCAT22(unaff_SS,local_10),0,0,6);
  if (cVar3 == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_15f8_696c((undefined4 *)CONCAT22(unaff_SS,&local_c),(undefined4 *)local_10,unaff_SS)
    ;
    if (*(int *)0xbd42 == 0) {
      iVar6 = *(int *)0xbcbc + (uint)(0xfff7 < *(uint *)0xbcba);
      if ((*(int *)0xbcb8 < iVar6) ||
         ((*(int *)0xbcb8 <= iVar6 && (*(uint *)0xbcb6 <= *(uint *)0xbcba + 8)))) {
        uVar5 = FUN_12e0_04f8(8);
        cVar3 = (char)uVar5;
      }
      else {
        cVar3 = '\x01';
      }
      if (cVar3 != '\0') {
        piVar2 = (int *)*(undefined4 *)0xbcb2;
        iVar6 = ((int *)piVar2)[1];
        puVar7 = (undefined2 *)(*piVar2 + *(int *)0xbcba);
        *puVar7 = DAT_1620_bcbe;
        puVar7[1] = DAT_1620_bcc0;
        puVar7[2] = DAT_1620_bcc2;
        puVar7[3] = DAT_1620_bcc4;
        uVar4 = DAT_1628_2046;
        puVar1 = (uint *)0xbcba;
        uVar5 = *puVar1;
        *puVar1 = *puVar1 + 8;
        *(int *)0xbcbc = *(int *)0xbcbc + (uint)(0xfff7 < uVar5);
        uVar4 = DAT_1628_2046;
        *(undefined2 *)0xbcbe = 4;
        *(undefined2 *)0xbcc0 = 0;
      }
      uVar4 = DAT_1628_2046;
      *(undefined2 *)0xbcbe = local_c;
      *(undefined2 *)0xbcc0 = uStack_a;
      *(undefined2 *)0xbcc2 = uStack_8;
      *(undefined2 *)0xbcc4 = uStack_6;
      uVar4 = 0xbcbe;
    }
  }
  return uVar4;
}


