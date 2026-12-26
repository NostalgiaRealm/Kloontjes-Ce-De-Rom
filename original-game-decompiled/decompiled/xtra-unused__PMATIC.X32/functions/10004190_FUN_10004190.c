
/* ==== FUN_10004190 @ 10004190 ==== 
 * signature: undefined4 __thiscall FUN_10004190(void * this, char * param_1)
 * body: 10004190-100042bb
 */

undefined4 __thiscall FUN_10004190(void *this,char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  code *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  int unaff_EBX;
  undefined4 unaff_EDI;
  char *pcVar12;
  
  pcVar6 = (char *)FUN_10013a4b(0x200);
  uVar10 = 0xffffffff;
  pcVar12 = param_1;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar2 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar2 != '\0');
  pcVar12 = param_1 + (~uVar10 - 1);
  iVar3 = *(int *)this;
  pcVar4 = *(code **)(iVar3 + 0x14);
  iVar7 = (*pcVar4)();
  pcVar5 = *(code **)(iVar3 + 0x2c);
  while( true ) {
    iVar8 = (*pcVar4)();
    iVar9 = (*pcVar5)(pcVar6,0x200);
    pcVar1 = pcVar6 + iVar9 + -1;
    pcVar11 = pcVar6;
    if (pcVar1 < pcVar6) break;
    do {
      if (*pcVar12 != '\0') break;
      pcVar12 = param_1;
      if (*param_1 != '\0') {
        do {
          if (*pcVar12 == *pcVar11) break;
          pcVar12 = pcVar12 + 1;
        } while (*pcVar12 != '\0');
      }
      pcVar11 = pcVar11 + 1;
    } while (pcVar11 <= pcVar1);
    if ((pcVar1 <= pcVar6) || (*pcVar12 != '\0')) break;
  }
  if (*pcVar12 == '\0') {
    (**(code **)(iVar3 + 0x20))(iVar7,0);
  }
  else {
    pcVar11 = pcVar11 + (iVar8 - (int)pcVar6);
    FUN_10013a4b((uint)(pcVar11 + (1 - iVar7)));
    (**(code **)(iVar3 + 0x20))(iVar7,0);
    (*pcVar5)(pcVar4,pcVar11 + (-1 - iVar7));
    pcVar11[(unaff_EBX + -1) - iVar7] = '\0';
    (*pcVar4)(pcVar11,0);
  }
  FUN_10013ac6((int)pcVar6);
  return unaff_EDI;
}


