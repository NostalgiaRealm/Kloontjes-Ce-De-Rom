
/* ==== FUN_15c0_ede0 @ 15c0:ede0 ==== 
 * signature: undefined __stdcall16far FUN_15c0_ede0(char param_1, long * param_2, undefined2 param_3, long param_4, int * param_5)
 * body: 15c0:ede0-15c0:ee3e;15c0:ee40-15c0:eef0
 */

void __stdcall16far
FUN_15c0_ede0(char param_1,long *param_2,undefined2 param_3,long param_4,int *param_5)

{
  long *plVar1;
  char *pcVar2;
  long *plVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  char *pcVar8;
  uint unaff_SS;
  long local_222 [70];
  undefined2 local_10a;
  undefined2 local_4;
  
  plVar7 = local_222;
  for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
    plVar3 = plVar7;
    plVar7 = plVar7 + 1;
    plVar1 = param_2;
    param_2 = param_2 + 1;
    *plVar3 = *plVar1;
  }
  FUN_1608_32ec(0x104,(char *)CONCAT22(unaff_SS,&local_10a),local_222,unaff_SS);
  *(undefined1 *)((int)&local_10a + (local_10a & 0xff) + 1) = 0;
  if ((byte)local_10a == 0xff) {
    pcVar8 = (char *)((int)&local_10a + 1);
    uVar6 = 0xffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar2 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar2 != '\0');
    uVar6 = ~uVar6 - 1;
  }
  else {
    uVar6 = local_10a & 0xff;
  }
  FUN_15c0_f450(uVar6 + 2,CONCAT22(&local_10a,(int)(uVar6 + 2) >> 0xf),CONCAT22(3,unaff_SS),param_5)
  ;
  FUN_1180_0242((long *)CONCAT22(unaff_SS,local_222));
  FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_10a),(long *)CONCAT22(unaff_SS,local_222));
  if ((byte)local_10a == 0xff) {
    pcVar8 = (char *)((int)&local_10a + 1);
    uVar6 = 0xffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar2 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar2 != '\0');
    uVar6 = ~uVar6 - 1;
    local_4 = uVar6;
  }
  else {
    uVar6 = (uint)(byte)local_10a;
  }
  FUN_15c0_f450(uVar6 + 2,CONCAT22(&local_10a,(int)(uVar6 + 2) >> 0xf),CONCAT22(2,unaff_SS),param_5)
  ;
  FUN_15c0_f342('\x01',0,param_5);
  if (param_1 != '\0') {
    uVar4 = FUN_1608_4af8(2);
    local_4._1_1_ = (char)uVar4;
    FUN_1220_0596(8,param_4);
    FUN_1608_4af8(local_4._1_1_);
  }
  return;
}


