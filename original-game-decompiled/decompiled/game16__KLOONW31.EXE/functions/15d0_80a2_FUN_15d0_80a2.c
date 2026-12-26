
/* ==== FUN_15d0_80a2 @ 15d0:80a2 ==== 
 * signature: undefined __stdcall16far FUN_15d0_80a2(int * param_1)
 * body: 15d0:80a2-15d0:817d
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __stdcall16far FUN_15d0_80a2(int *param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 unaff_SS;
  bool bVar6;
  undefined4 local_a [2];
  
  if ((*(char *)0x7885 == '\0') || (*(char *)0x83af == '\0')) {
    FUN_1010_09b2((int *)0x783e,(uint *)&UINT_1628_1620,(int *)0x34c8,(uint *)&UINT_1628_1620,
                  (int *)param_1,param_1._2_2_);
  }
  else {
    DAT_1620_783e = *(undefined4 *)param_1;
    DAT_1620_7842 = *(undefined4 *)((int *)param_1 + 2);
  }
  FUN_1190_045a((undefined4 *)CONCAT22(unaff_SS,local_a),(int *)&DAT_1620_783e,&DAT_1620_7884);
  uVar5 = 6;
  do {
    if ((int)uVar5 < 0x80) {
      uVar1 = 1;
      uVar3 = 0;
      bVar2 = (byte)uVar5 & 0x1f;
      if ((uVar5 & 0x1f) != 0) {
        do {
          bVar6 = CARRY2(uVar1,uVar1);
          uVar1 = uVar1 * 2;
          uVar3 = uVar3 * 2 + (uint)bVar6;
          bVar2 = bVar2 - 1;
        } while (bVar2 != 0);
      }
      iVar4 = ((int)(uVar5 & 0xffe7) >> 3) + *(int *)0x4660;
      if ((uVar3 & *(uint *)(iVar4 + 0x546c)) == 0 && (uVar1 & *(uint *)(iVar4 + 0x546a)) == 0)
      goto LAB_15d0_814c;
      bVar6 = true;
    }
    else {
LAB_15d0_814c:
      bVar6 = false;
    }
    if (!bVar6) {
      FUN_15d0_79d8(*(undefined4 *)0x4660,uVar5);
    }
    uVar5 = uVar5 + 1;
    if (0x7d < (int)uVar5) {
      FUN_1018_03d2(local_a,unaff_SS,&DAT_1620_7884);
      return;
    }
  } while( true );
}


