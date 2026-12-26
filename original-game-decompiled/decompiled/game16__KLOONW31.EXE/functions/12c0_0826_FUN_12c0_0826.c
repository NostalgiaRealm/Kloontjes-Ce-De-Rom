
/* ==== FUN_12c0_0826 @ 12c0:0826 ==== 
 * signature: int __cdecl16far FUN_12c0_0826(void)
 * body: 12c0:0826-12c0:0876;12c0:0878-12c0:0936;12c0:0938-12c0:0943
 */

int __cdecl16far FUN_12c0_0826(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 unaff_SS;
  undefined1 local_104 [128];
  byte local_84 [128];
  int local_4;
  
  pbVar4 = local_84;
  for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
    pbVar1 = pbVar4;
    pbVar4 = pbVar4 + 4;
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
  }
  *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0;
  *(undefined1 *)*(undefined4 *)0x2b34 = 1;
  FUN_12c0_0806();
  puVar6 = (undefined2 *)&DAT_1628_12a0;
  FUN_12a0_0138();
  if (*(char *)*(undefined4 *)0xf030 == '\0') {
    iVar3 = 0;
  }
  else {
    FUN_1248_0000((char *)*(undefined4 *)0xf030,(char *)CONCAT22(unaff_SS,local_84));
    FUN_10f8_09d8(local_84,unaff_SS,(undefined2 *)local_84,unaff_SS);
    if (*(int *)0xfc0 == 0) {
      puVar6 = (undefined2 *)0x1370;
      iVar3 = FUN_1370_0160((byte *)CONCAT22(unaff_SS,local_84));
    }
    else {
      puVar6 = (undefined2 *)0x1278;
      iVar3 = FUN_1278_0532(1,1,0,(byte *)CONCAT22(unaff_SS,local_84));
    }
  }
  iVar2 = iVar3;
  iVar5 = local_4;
  if (iVar3 != -1) {
    FUN_1248_0000((char *)CONCAT22(unaff_SS,(char *)0xfdc),(char *)CONCAT22(unaff_SS,local_84));
    FUN_10f8_09d8(local_84,unaff_SS,(undefined2 *)local_84,unaff_SS);
    if (*(int *)0xfc0 == 0) {
      puVar6 = (undefined2 *)0x1370;
      iVar2 = FUN_1370_0160((byte *)CONCAT22(unaff_SS,local_84));
    }
    else {
      puVar6 = (undefined2 *)0x1278;
      iVar2 = FUN_1278_0532(1,1,0,(byte *)CONCAT22(unaff_SS,local_84));
    }
    iVar5 = iVar3;
    if (iVar3 == 0) {
      iVar5 = iVar2;
    }
  }
  if (iVar2 != -1) {
    FUN_12c0_09fc();
    return iVar5;
  }
  LOADSTRING(puVar6,0x80,local_104,unaff_SS,0x406);
  FUN_1370_0a4e();
  return 0;
}


