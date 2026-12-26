
/* ==== FUN_10014e2a @ 10014e2a ==== 
 * signature: undefined4 __fastcall FUN_10014e2a(uint * param_1)
 * body: 10014e2a-10014e5d
 */

undefined4 __fastcall FUN_10014e2a(uint *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint *unaff_EDI;
  undefined4 unaff_retaddr;
  
  if (((uint)param_1 & 1) != 0) {
    uVar3 = *param_1;
    param_1 = (uint *)((int)param_1 + 1);
    *(char *)unaff_EDI = (char)uVar3;
    unaff_EDI = (uint *)((int)unaff_EDI + 1);
    if ((char)uVar3 == '\0') {
      return unaff_retaddr;
    }
    if (((uint)param_1 & 2) == 0) goto LAB_10014e08;
  }
  uVar3 = *param_1;
  param_1 = (uint *)((int)param_1 + 2);
  cVar2 = (char)(short)uVar3;
  *(char *)unaff_EDI = cVar2;
  cVar1 = (char)((ushort)(short)uVar3 >> 8);
  if (cVar2 == '\0') {
    return unaff_retaddr;
  }
  *(char *)((int)unaff_EDI + 1) = cVar1;
  if (cVar1 == '\0') {
    return unaff_retaddr;
  }
  unaff_EDI = (uint *)((int)unaff_EDI + 2);
LAB_10014e08:
  do {
    uVar3 = *param_1;
    if ((char)uVar3 == '\0') {
LAB_10014e70:
      *(char *)unaff_EDI = (char)uVar3;
      return unaff_retaddr;
    }
    if ((char)(uVar3 >> 8) == '\0') {
LAB_10014e68:
      *(char *)unaff_EDI = (char)uVar3;
      uVar3 = uVar3 >> 8 & 0xff;
      unaff_EDI = (uint *)((int)unaff_EDI + 1);
      goto LAB_10014e70;
    }
    if ((uVar3 & 0xff0000) == 0) {
      *(char *)unaff_EDI = (char)uVar3;
      uVar3 = uVar3 >> 8;
      unaff_EDI = (uint *)((int)unaff_EDI + 1);
      goto LAB_10014e68;
    }
    *unaff_EDI = uVar3;
    if ((uVar3 & 0xff000000) == 0) {
      return unaff_retaddr;
    }
    param_1 = param_1 + 1;
    unaff_EDI = unaff_EDI + 1;
  } while( true );
}


