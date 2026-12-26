
/* ==== FUN_1298_08f6 @ 1298:08f6 ==== 
 * signature: undefined __cdecl16far FUN_1298_08f6(void)
 * body: 1298:08f6-1298:0b5a
 */

void __cdecl16far FUN_1298_08f6(void)

{
  char *pcVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined2 unaff_SS;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  uint *puVar9;
  char local_130 [260];
  undefined1 local_2c [32];
  undefined1 local_c [4];
  undefined4 local_8;
  undefined2 local_4;
  
  puVar9 = (uint *)&UINT_1628_1628;
  FUN_1298_008e();
  pcVar5 = local_130;
  for (iVar4 = 0x41; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
  }
  FUN_1248_0000(s_ASIFONT_FON_1620_1a29,(char *)CONCAT22(unaff_SS,local_130));
  uVar8 = unaff_SS;
  uVar2 = ADDFONTRESOURCE(0x1248,local_130);
  *(undefined2 *)0xac = uVar2;
  uVar3 = GETWINDOWDC(0x1778,*(undefined2 *)&DAT_1628_2bf6,uVar8,puVar9);
  local_4 = FUN_1298_05a0((undefined1 *)CONCAT22(unaff_SS,local_2c),
                          (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x7a),
                          (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x78),
                          (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x76),
                          (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)&DAT_1628_0074),(char *)0x0,
                          0,400,0,10,0,uVar3);
  uVar6 = (undefined1)unaff_SS;
  uVar7 = (undefined1)((uint)unaff_SS >> 8);
  FUN_1298_070a((undefined4 *)CONCAT13(uVar7,CONCAT12(uVar6,local_c)),
                (undefined4 *)CONCAT22(unaff_SS,&local_8),(undefined4 *)CONCAT22(unaff_SS,local_130)
                ,2);
  FUN_1298_05a0((undefined1 *)CONCAT22(unaff_SS,local_2c),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)&DAT_1628_006a),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)&DAT_1628_0068),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)&DAT_1628_0066),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)&DAT_1628_0064),
                (char *)CONCAT22(unaff_SS,local_130),0,local_c._0_2_,local_c._2_2_,(int)local_8,
                (int)((ulong)local_8 >> 0x10),uVar3);
  FUN_1298_070a((undefined4 *)CONCAT13(uVar7,CONCAT12(uVar6,local_c)),
                (undefined4 *)CONCAT22(unaff_SS,&local_8),(undefined4 *)CONCAT22(unaff_SS,local_130)
                ,3);
  FUN_1298_05a0((undefined1 *)CONCAT22(unaff_SS,local_2c),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)&DAT_1628_0072),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)&DAT_1628_0070),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)&DAT_1628_006e),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)&DAT_1628_006c),
                (char *)CONCAT22(unaff_SS,local_130),0,local_c._0_2_,local_c._2_2_,(int)local_8,
                (int)((ulong)local_8 >> 0x10),uVar3);
  FUN_1248_01f2(1);
  FUN_1298_070a((undefined4 *)CONCAT13(uVar7,CONCAT12(uVar6,local_c)),
                (undefined4 *)CONCAT22(unaff_SS,&local_8),(undefined4 *)CONCAT22(unaff_SS,local_130)
                ,6);
  FUN_1298_05a0((undefined1 *)CONCAT22(unaff_SS,local_2c),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x8a),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x88),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)&DAT_1628_0086),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)&DAT_1628_0084),
                (char *)CONCAT22(unaff_SS,local_130),0,local_c._0_2_,local_c._2_2_,(int)local_8,
                (int)((ulong)local_8 >> 0x10),uVar3);
  FUN_1298_070a((undefined4 *)CONCAT13(uVar7,CONCAT12(uVar6,local_c)),
                (undefined4 *)CONCAT22(unaff_SS,&local_8),(undefined4 *)CONCAT22(unaff_SS,local_130)
                ,4);
  FUN_1298_05a0((undefined1 *)CONCAT22(unaff_SS,local_2c),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x92),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x90),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x8e),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)&DAT_1628_008c),
                (char *)CONCAT22(unaff_SS,local_130),0x31,local_c._0_2_,local_c._2_2_,(int)local_8,
                (int)((ulong)local_8 >> 0x10),uVar3);
  FUN_1298_070a((undefined4 *)CONCAT13(uVar7,CONCAT12(uVar6,local_c)),
                (undefined4 *)CONCAT22(unaff_SS,&local_8),(undefined4 *)CONCAT22(unaff_SS,local_130)
                ,5);
  FUN_1298_05a0((undefined1 *)CONCAT22(unaff_SS,local_2c),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x9a),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x98),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x96),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)&DAT_1628_0094),
                (char *)CONCAT22(unaff_SS,local_130),0x31,local_c._0_2_,local_c._2_2_,(int)local_8,
                (int)((ulong)local_8 >> 0x10),uVar3);
  FUN_1298_070a((undefined4 *)CONCAT13(uVar7,CONCAT12(uVar6,local_c)),
                (undefined4 *)CONCAT22(unaff_SS,&local_8),(undefined4 *)CONCAT22(unaff_SS,local_130)
                ,6);
  FUN_1298_05a0((undefined1 *)CONCAT22(unaff_SS,local_2c),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0xa2),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0xa0),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x9e),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)&DAT_1628_009c),
                (char *)CONCAT22(unaff_SS,local_130),0,local_c._0_2_,local_c._2_2_,(int)local_8,
                (int)((ulong)local_8 >> 0x10),uVar3);
  FUN_1298_070a((undefined4 *)CONCAT13(uVar7,CONCAT12(uVar6,local_c)),
                (undefined4 *)CONCAT22(unaff_SS,&local_8),(undefined4 *)CONCAT22(unaff_SS,local_130)
                ,7);
  FUN_1298_05a0((undefined1 *)CONCAT22(unaff_SS,local_2c),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0xaa),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0xa8),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0xa6),
                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0xa4),
                (char *)CONCAT22(unaff_SS,local_130),0,local_c._0_2_,local_c._2_2_,(int)local_8,
                (int)((ulong)local_8 >> 0x10),uVar3);
  SELECTOBJECT(0x1248,local_4);
  RELEASEDC();
  return;
}


