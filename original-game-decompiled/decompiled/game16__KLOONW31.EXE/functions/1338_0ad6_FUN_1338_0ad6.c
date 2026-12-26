
/* ==== FUN_1338_0ad6 @ 1338:0ad6 ==== 
 * signature: undefined __stdcall16far FUN_1338_0ad6(void)
 * body: 1338:0ad6-1338:0b1c;1338:0b1e-1338:0b28;1338:0b2a-1338:0b88
 */

void __stdcall16far FUN_1338_0ad6(void)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)&UINT_1628_1628;
  iVar2 = 0;
  FUN_1608_6fbe((int)*(undefined4 *)0x2b6c,(uint *)((ulong)*(undefined4 *)0x2b6c >> 0x10));
  FUN_1098_0296(0,*(int *)&DAT_1628_0d42);
  if (*(int *)0xd3e == 0) {
    if (*(int *)&DAT_1628_2bf2 == 3) {
      iVar2 = ESCAPE(0x1098,0,0,0,0,0,1);
    }
    else {
      iVar2 = ENDPAGE(0x1098,*(undefined2 *)&DAT_1628_0d42,puVar4);
    }
  }
  else {
    iVar1 = ISRECTEMPTY(0x1098,0x2ab0);
    while (iVar1 == 0) {
      uVar3 = 0;
      iVar2 = ESCAPE(0x1778,0x2ab0,unaff_SS,0,0,0,3);
      if (iVar2 == 0) {
        iVar2 = -1;
      }
      iVar1 = ISRECTEMPTY(uVar3,0x2ab0);
    }
  }
  *(undefined2 *)0xd5a = 0;
  if ((*(int *)*(undefined4 *)&DAT_1628_2b64 == 0) && ((iVar2 < 0 || (*(int *)&DAT_1628_2738 != 0)))
     ) {
    *(int *)*(undefined4 *)&DAT_1628_2b64 = 0x80;
  }
  return;
}


