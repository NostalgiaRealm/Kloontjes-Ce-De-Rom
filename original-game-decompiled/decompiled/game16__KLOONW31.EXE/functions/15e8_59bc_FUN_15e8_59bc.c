
/* ==== FUN_15e8_59bc @ 15e8:59bc ==== 
 * signature: undefined __stdcall16far FUN_15e8_59bc(char param_1, uint param_2, undefined * param_3)
 * body: 15e8:59bc-15e8:59f6;15e8:59f8-15e8:5a2e;15e8:5a30-15e8:5a5a;15e8:5a5c-15e8:5a86
 */

void __stdcall16far FUN_15e8_59bc(char param_1,uint param_2,undefined *param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  byte local_e [8];
  int local_6;
  char local_3;
  
  uVar2 = FUN_15e8_986a(&local_6,unaff_SS,local_e,unaff_SS);
  if (((char)uVar2 != '\0') && (local_6 == 0x3c)) {
    cVar1 = (*(code *)(undefined *)param_3)();
    if (cVar1 == '\0') {
      if (param_1 == '\0') {
        local_3 = *(undefined1 *)0xbcb0;
        *(undefined1 *)0xbcb0 = 1;
        FUN_15e8_75a6(param_3);
        *(undefined1 *)0xbcb0 = local_3;
      }
      else {
        FUN_15e8_76c8((undefined *)0x5928,(uint *)&UINT_1628_15e8);
      }
      if (*(int *)0xbc28 != 0) {
        return;
      }
      local_3 = 'a';
      goto LAB_15e8_5a3e;
    }
  }
  FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,local_e));
  local_3 = '_';
LAB_15e8_5a3e:
  if (param_1 != '\0') {
    local_3 = local_3 + '\x01';
    uVar2 = FUN_15e8_9b38();
    if ((char)uVar2 == '\0') {
      FUN_15e8_97c4(0x12);
      return;
    }
    FUN_15e8_76c8((undefined *)param_3,(int)((ulong)param_3 >> 0x10));
    if (*(int *)0xbc28 != 0) {
      return;
    }
  }
  iVar3 = FUN_1158_0d48(param_2);
  FUN_15e8_9928(iVar3);
  return;
}


