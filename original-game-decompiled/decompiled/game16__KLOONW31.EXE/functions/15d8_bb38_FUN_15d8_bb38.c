
/* ==== FUN_15d8_bb38 @ 15d8:bb38 ==== 
 * signature: undefined2 __cdecl16far FUN_15d8_bb38(void)
 * body: 15d8:bb38-15d8:bbcb
 */

undefined2 __cdecl16far FUN_15d8_bb38(void)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  uint unaff_SS;
  long local_326 [70];
  byte local_20e;
  char local_20d [261];
  byte local_108 [262];
  
  FUN_1580_08ba(5,0,(char *)0x0,0,(int)*(undefined4 *)0x8de0,
                (int)((ulong)*(undefined4 *)0x8de0 >> 0x10));
  plVar5 = local_326;
  plVar4 = (long *)0x7978;
  for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
    plVar2 = plVar5;
    plVar5 = plVar5 + 1;
    plVar1 = plVar4;
    plVar4 = plVar4 + 1;
    *plVar2 = *plVar1;
  }
  FUN_1260_009e(0x2a320003,(byte *)CONCAT22(unaff_SS,local_108));
  FUN_1180_0242((long *)CONCAT22(unaff_SS,local_326));
  FUN_1180_02ea((byte *)CONCAT22(unaff_SS,local_108),local_326,unaff_SS);
  FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_20e),(long *)CONCAT22(unaff_SS,local_326));
  FUN_1580_08ba(5,0,local_20d,unaff_SS,(int)*(undefined4 *)0x8de0,
                (int)((ulong)*(undefined4 *)0x8de0 >> 0x10));
  return 0;
}


