
/* ==== FUN_15f0_87b0 @ 15f0:87b0 ==== 
 * signature: undefined __cdecl16far FUN_15f0_87b0(void)
 * body: 15f0:87b0-15f0:882e
 */

void __cdecl16far FUN_15f0_87b0(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  uint *puVar4;
  undefined4 uVar5;
  byte local_114 [262];
  long local_e [2];
  uint local_4;
  
  uVar5 = 0x3ff05ff;
  puVar4 = FUN_15e8_a934(9000);
  puVar4 = FUN_15e8_aab8((long)puVar4,(int)uVar5,(int)((ulong)uVar5 >> 0x10));
  uVar1 = DAT_1628_1da0;
  *(undefined2 *)0xbcce = (uint *)puVar4;
  *(undefined2 *)0xbcd0 = (int)((ulong)puVar4 >> 0x10);
  uVar1 = FUN_12e8_0238(0x107,(int *)local_e,unaff_SS);
  if ((char)uVar1 != '\0') {
    iVar3 = 0;
    do {
      uVar2 = FUN_12e8_029e(local_114,unaff_SS,(int *)CONCAT22(unaff_SS,local_e));
      if ((char)uVar2 == '\0') break;
      FUN_15e8_acac((uint *)CONCAT22(unaff_SS,&local_4),(byte *)CONCAT22(unaff_SS,local_114),
                    (int *)*(undefined4 *)0xbcce);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x2f2);
    FUN_12e8_0336(local_e,unaff_SS);
  }
  return;
}


