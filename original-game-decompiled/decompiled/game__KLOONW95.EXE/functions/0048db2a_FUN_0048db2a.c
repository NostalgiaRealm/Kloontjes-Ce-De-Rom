
/* ==== FUN_0048db2a @ 0048db2a ==== 
 * signature: undefined4 __stdcall FUN_0048db2a(short * param_1, short param_2, int * param_3, int * param_4)
 * body: 0048db2a-0048dc00
 */

undefined4 FUN_0048db2a(short *param_1,short param_2,int *param_3,int *param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int local_38 [12];
  int local_8;
  
  if ((param_2 == 10) || (param_2 == 0xc)) {
    cVar1 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar2 = FUN_0048226d(8);
      cVar1 = (char)uVar2;
    }
    uVar2 = DAT_00534982;
    if (cVar1 != '\0') {
      puVar3 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
      *puVar3 = DAT_0053497e;
      puVar3[1] = uVar2;
      DAT_0053497a = DAT_0053497a + 8;
      DAT_0053497e = 4;
    }
    uVar4 = FUN_0047d05e((int)local_38);
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xffffff00;
    }
    FUN_00481620();
    puVar3 = (undefined4 *)FUN_00492dc5(param_1,(undefined1 *)0x0);
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    *param_3 = 0;
    local_8 = FUN_00503542((int)puVar3);
    *param_4 = local_8;
    uVar2 = FUN_00474d0f(local_38,param_3,param_4,(byte *)*puVar3,&local_8);
  }
  else {
    uVar2 = 0;
    *param_3 = 0;
    *param_4 = 0x7fff;
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


