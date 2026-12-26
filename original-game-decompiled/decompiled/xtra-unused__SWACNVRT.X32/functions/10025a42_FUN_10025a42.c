
/* ==== FUN_10025a42 @ 10025a42 ==== 
 * signature: LONG __cdecl FUN_10025a42(int param_1, undefined4 param_2, _EXCEPTION_POINTERS * param_3)
 * body: 10025a42-10025b9f
 */

LONG __cdecl FUN_10025a42(int param_1,undefined4 param_2,_EXCEPTION_POINTERS *param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar4 = (int *)FUN_10025bf7(param_1);
  uVar3 = DAT_1008d0a0;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_3);
  }
  else if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    LVar5 = 1;
  }
  else if (pcVar1 == (code *)0x1) {
    LVar5 = -1;
    DAT_1008d0a0 = (_EXCEPTION_POINTERS *)uVar3;
  }
  else {
    DAT_1008d0a0 = param_3;
    if (piVar4[1] == 8) {
      if (DAT_1008d090 < DAT_1008d094 + DAT_1008d090) {
        puVar7 = (undefined4 *)(DAT_1008d090 * 0xc + 0x1008d020);
        iVar6 = DAT_1008d094;
        do {
          *puVar7 = 0;
          puVar7 = puVar7 + 3;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      uVar2 = DAT_1008d09c;
      iVar6 = *piVar4;
      if (iVar6 == -0x3fffff72) {
        DAT_1008d09c = 0x83;
      }
      else if (iVar6 == -0x3fffff70) {
        DAT_1008d09c = 0x81;
      }
      else if (iVar6 == -0x3fffff6f) {
        DAT_1008d09c = 0x84;
      }
      else if (iVar6 == -0x3fffff6d) {
        DAT_1008d09c = 0x85;
      }
      else if (iVar6 == -0x3fffff73) {
        DAT_1008d09c = 0x82;
      }
      else if (iVar6 == -0x3fffff71) {
        DAT_1008d09c = 0x86;
      }
      else if (iVar6 == -0x3fffff6e) {
        DAT_1008d09c = 0x8a;
      }
      (*pcVar1)(8,DAT_1008d09c);
      DAT_1008d09c = uVar2;
    }
    else {
      piVar4[2] = 0;
      (*pcVar1)(piVar4[1]);
    }
    LVar5 = -1;
    DAT_1008d0a0 = (_EXCEPTION_POINTERS *)uVar3;
  }
  return LVar5;
}


