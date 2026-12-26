
/* ==== FUN_004629f0 @ 004629f0 ==== 
 * signature: uint * __stdcall FUN_004629f0(uint * param_1, short param_2)
 * body: 004629f0-00462a85
 */

uint * FUN_004629f0(uint *param_1,short param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  
  if (param_1 == (uint *)0x0) {
    puVar9 = (uint *)0x0;
  }
  else {
    iVar6 = FUN_005038a0(param_1);
    if (iVar6 == 0) {
      puVar9 = (uint *)0x0;
    }
    else {
      puVar9 = param_1;
      if (param_2 != 0) {
        uVar11 = iVar6 + 2;
        if (param_2 == 2) {
          iVar7 = FUN_004629d0(param_1,iVar6);
          uVar11 = uVar11 + iVar7;
        }
        puVar8 = (uint *)FUN_00502f4f(uVar11,1);
        puVar9 = (uint *)0x0;
        if (puVar8 != (uint *)0x0) {
          pcVar12 = (char *)*param_1;
          pcVar10 = (char *)*puVar8;
          iVar7 = 0;
          while (iVar5 = iVar6, iVar4 = iVar7, pcVar3 = pcVar10, pcVar2 = pcVar12,
                iVar6 = iVar5 + -1, -1 < iVar6) {
            cVar1 = *pcVar2;
            iVar7 = iVar4 + 1;
            pcVar12 = pcVar2 + 1;
            *pcVar3 = cVar1;
            pcVar10 = pcVar3 + 1;
            if (cVar1 == '\r') {
              if (param_2 == 1) {
                if (*pcVar12 == '\n') {
                  pcVar12 = pcVar2 + 2;
                  iVar6 = iVar5 + -2;
                }
              }
              else if ((param_2 == 2) && (*pcVar12 != '\n')) {
                *pcVar10 = '\n';
                pcVar10 = pcVar3 + 2;
                iVar7 = iVar4 + 2;
              }
            }
          }
          puVar9 = FUN_0050386e(puVar8,iVar4);
        }
      }
    }
  }
  return puVar9;
}


