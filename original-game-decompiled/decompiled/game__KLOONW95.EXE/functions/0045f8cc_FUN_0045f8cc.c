
/* ==== FUN_0045f8cc @ 0045f8cc ==== 
 * signature: undefined __stdcall FUN_0045f8cc(undefined4 * param_1, short * param_2, char param_3, char param_4, char param_5)
 * body: 0045f8cc-0045f9c2
 */

void FUN_0045f8cc(undefined4 *param_1,short *param_2,char param_3,char param_4,char param_5)

{
  uint *puVar1;
  int iVar2;
  byte local_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined2 local_3c;
  short local_1e;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  puVar1 = (uint *)0x0;
  if (param_5 != '\0') {
    FUN_00502f5f(*(uint **)(DAT_0052d490 + 0x10));
    puVar1 = (uint *)FUN_004fba1e(0x18,4,*(int *)(param_2 + 7));
    *(uint **)(DAT_0052d490 + 0x10) = puVar1;
  }
  FUN_0045f6f8((undefined2 *)local_58,param_2,(int)puVar1,param_3,param_5);
  if ((param_5 != '\0') && (param_4 != '\0')) {
    local_54 = *(undefined4 *)(DAT_0052d490 + 0x7a);
    local_50 = *(undefined4 *)(DAT_0052d490 + 0x7e);
    local_3c = *(undefined2 *)(DAT_0052d490 + 0x6c);
  }
  local_1e = FUN_0045abcb(param_3);
  local_1c = 0x3c;
  local_18 = FUN_0045ac38((short *)local_58);
  if (param_5 == '\0') {
    iVar2 = *(int *)(param_2 + 5);
  }
  else {
    iVar2 = 0x400;
    local_c = *(undefined4 *)(DAT_0052d490 + 0x5e);
    local_10 = *(undefined4 *)(DAT_0052d490 + 0x44);
  }
  DAT_0052e600 = FUN_0045d485(param_1,0x44524346,iVar2,local_58,0x54);
  if ((DAT_0052e600 == 0) && (param_5 != '\0')) {
    DAT_0052e600 = FUN_0045d4fb(param_1,0x536f7264,iVar2,puVar1,'\0');
  }
  return;
}


