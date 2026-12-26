
/* ==== FUN_0041f991 @ 0041f991 ==== 
 * signature: undefined __stdcall FUN_0041f991(undefined4 * param_1, int * param_2)
 * body: 0041f991-0041fab6
 */

void FUN_0041f991(undefined4 *param_1,int *param_2)

{
  ushort *puVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int *local_c;
  char local_5;
  
  puVar1 = (ushort *)(param_2 + 3);
  if ((*(byte *)((int)param_2 + 0xd) & 8) != 0) {
    DAT_0052e600 = 0;
    goto LAB_0041fa7d;
  }
  cVar2 = FUN_00414b16(param_2);
  if (cVar2 == '\0') {
LAB_0041fa5b:
    if (DAT_0052e600 != 0) goto LAB_0041fa7d;
  }
  else {
    DAT_0052e600 = 0;
    local_c = (int *)0x0;
    uVar3 = FUN_00414f02(param_2);
    if ((char)uVar3 == '\0') {
      DAT_0052e600 = FUN_004142bb(param_2,param_1[1]);
    }
    FUN_00414f60(param_2,&local_c);
    if (DAT_0052e600 != 0) {
LAB_0041fa45:
      if (DAT_0052e600 != 0x1f6) {
        FUN_00414f22(param_2,0);
        *(byte *)puVar1 = (byte)*puVar1 | 0x40;
      }
      goto LAB_0041fa5b;
    }
    if (local_c != (int *)0x0) {
      local_5 = '\0';
      uVar4 = FUN_004b2289(local_c,&local_5);
      if (uVar4 != 0) {
        uVar4 = FUN_004df10c(uVar4);
        DAT_0052e600 = (short)uVar4;
      }
      if (DAT_0052e600 != 0) goto LAB_0041fa45;
      if (local_5 == '\0') {
        DAT_0052e600 = 0x1f6;
      }
    }
    if (DAT_0052e600 != 0) goto LAB_0041fa45;
  }
  FUN_004176d1(param_1,8);
  if (DAT_0052e600 == 0) {
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) | 8;
  }
LAB_0041fa7d:
  *(int *)((int)param_1 + 0x1a) = (int)DAT_0052e600;
  if (((*puVar1 & 0x800) != 0) && (*(char *)((int)param_2 + 0xe) != '\0')) {
    if (*(int *)((int)param_1 + 10) == 1) {
      *puVar1 = *puVar1 | 0x10;
    }
    FUN_0041f909(param_2,param_1[1]);
  }
  return;
}


