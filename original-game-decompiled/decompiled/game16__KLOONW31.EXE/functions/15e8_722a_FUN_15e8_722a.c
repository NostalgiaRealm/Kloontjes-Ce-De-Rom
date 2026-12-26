
/* ==== FUN_15e8_722a @ 15e8:722a ==== 
 * signature: undefined __stdcall16far FUN_15e8_722a(uint param_1, undefined * param_2)
 * body: 15e8:722a-15e8:7266;15e8:7268-15e8:72a4;15e8:72a6-15e8:7318;15e8:731a-15e8:732f
 */

void __stdcall16far FUN_15e8_722a(uint param_1,undefined *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte bVar5;
  long local_a;
  long local_6;
  
  FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_a));
  if ((local_a == 8) && (local_6 == 2)) {
    uVar2 = FUN_15e8_7146(param_1);
    if ((char)uVar2 == '\0') {
      FUN_15e8_7a18(0,'\x01',param_1);
      return;
    }
  }
  else {
    uVar2 = FUN_15e8_719e(param_1);
    if ((char)uVar2 != '\0') {
      FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_a));
      bVar5 = 0;
      goto code_r0x15e87286;
    }
    uVar4 = FUN_15e8_7168(param_1);
    if (((char)uVar4 == '\0') ||
       (uVar2 = FUN_15e8_70e8((uint *)CONCAT22(unaff_SS,&local_a)), (char)uVar2 != '\0')) {
LAB_15e8_731a:
      FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_a));
      FUN_15e8_7034(param_1);
      return;
    }
    cVar1 = (*(code *)(undefined *)param_2)();
    if (cVar1 != '\0') goto LAB_15e8_731a;
  }
  bVar5 = 1;
  FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_a));
  if (((undefined *)param_2 == (undefined *)0x5928) && (param_2._2_2_ == (uint *)&UINT_1628_15e8)) {
    FUN_15e8_76c8((undefined *)0x5928,(uint *)&UINT_1628_15e8);
  }
  else {
    FUN_15e8_75a6(param_2);
  }
  uVar2 = FUN_15e8_7146(param_1);
  if (((char)uVar2 != '\0') &&
     (uVar2 = FUN_15e8_71c0((int)(undefined *)param_2,(uint *)((ulong)param_2 >> 0x10)),
     (char)uVar2 != '\0')) {
    bVar5 = 2;
  }
code_r0x15e87286:
  FUN_15e8_9928((uint)bVar5);
  iVar3 = FUN_1158_0d48(param_1);
  FUN_15e8_9928(iVar3);
  return;
}


