
/* ==== FUN_1000f1da @ 1000f1da ==== 
 * signature: undefined4 __fastcall FUN_1000f1da(uint * param_1)
 * body: 1000f1da-1000f20d
 */

undefined4 __fastcall FUN_1000f1da(uint *param_1)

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
    if (((uint)param_1 & 2) == 0) goto LAB_1000f1b8;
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
LAB_1000f1b8:
  do {
    uVar3 = *param_1;
    if ((char)uVar3 == '\0') {
LAB_1000f220:
      *(char *)unaff_EDI = (char)uVar3;
      return unaff_retaddr;
    }
    if ((char)(uVar3 >> 8) == '\0') {
LAB_1000f218:
      *(char *)unaff_EDI = (char)uVar3;
      uVar3 = uVar3 >> 8 & 0xff;
      unaff_EDI = (uint *)((int)unaff_EDI + 1);
      goto LAB_1000f220;
    }
    if ((uVar3 & 0xff0000) == 0) {
      *(char *)unaff_EDI = (char)uVar3;
      uVar3 = uVar3 >> 8;
      unaff_EDI = (uint *)((int)unaff_EDI + 1);
      goto LAB_1000f218;
    }
    *unaff_EDI = uVar3;
    if ((uVar3 & 0xff000000) == 0) {
      return unaff_retaddr;
    }
    param_1 = param_1 + 1;
    unaff_EDI = unaff_EDI + 1;
  } while( true );
}


