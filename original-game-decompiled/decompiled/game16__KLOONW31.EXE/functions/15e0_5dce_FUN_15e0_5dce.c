
/* ==== FUN_15e0_5dce @ 15e0:5dce ==== 
 * signature: undefined __stdcall16far FUN_15e0_5dce(char param_1)
 * body: 15e0:5dce-15e0:5e34
 */

void __stdcall16far FUN_15e0_5dce(char param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  char local_3;
  
  do {
    uVar1 = FUN_15c0_e9b2((char *)CONCAT22(unaff_SS,&local_3),'\x01',
                          *(int *)((int)DAT_1628_2592 + 0x70),0);
    *(uint *)0x4656 = uVar1;
    if ((local_3 == '\0') && (DAT_1620_4656 == 0)) {
      if (param_1 == '\0') {
        uVar2 = FUN_1608_18d0();
        *(undefined2 *)0x4656 = uVar2;
      }
      else {
        DAT_1620_4656 = 0x1f6;
      }
    }
  } while ((local_3 == '\0') && (*(int *)0x4656 == 0));
  return;
}


