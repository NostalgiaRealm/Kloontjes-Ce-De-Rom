
/* ==== FUN_10014de4 @ 10014de4 ==== 
 * signature: uint * __cdecl FUN_10014de4(uint * param_1, uint * param_2)
 * body: 10014de4-10014de6
 */

uint * __cdecl FUN_10014de4(uint *param_1,uint *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  
  iVar4 = -1;
  puVar5 = param_1;
  do {
    puVar6 = puVar5;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    puVar6 = (uint *)((int)puVar5 + 1);
    uVar3 = *puVar5;
    puVar5 = puVar6;
  } while ((char)uVar3 != '\0');
  puVar5 = (uint *)((int)puVar6 + -1);
  if (((uint)param_2 & 3) != 0) {
    if (((uint)param_2 & 1) != 0) {
      uVar3 = *param_2;
      param_2 = (uint *)((int)param_2 + 1);
      *(char *)puVar5 = (char)uVar3;
      if ((char)uVar3 == '\0') {
        return param_1;
      }
      puVar5 = puVar6;
      if (((uint)param_2 & 2) == 0) goto LAB_10014e08;
    }
    uVar3 = *param_2;
    param_2 = (uint *)((int)param_2 + 2);
    cVar2 = (char)(short)uVar3;
    *(char *)puVar5 = cVar2;
    cVar1 = (char)((ushort)(short)uVar3 >> 8);
    if (cVar2 == '\0') {
      return param_1;
    }
    *(char *)((int)puVar5 + 1) = cVar1;
    if (cVar1 == '\0') {
      return param_1;
    }
    puVar5 = (uint *)((int)puVar5 + 2);
  }
LAB_10014e08:
  do {
    uVar3 = *param_2;
    if ((char)uVar3 == '\0') {
LAB_10014e70:
      *(char *)puVar5 = (char)uVar3;
      return param_1;
    }
    if ((char)(uVar3 >> 8) == '\0') {
LAB_10014e68:
      *(char *)puVar5 = (char)uVar3;
      uVar3 = uVar3 >> 8 & 0xff;
      puVar5 = (uint *)((int)puVar5 + 1);
      goto LAB_10014e70;
    }
    if ((uVar3 & 0xff0000) == 0) {
      *(char *)puVar5 = (char)uVar3;
      uVar3 = uVar3 >> 8;
      puVar5 = (uint *)((int)puVar5 + 1);
      goto LAB_10014e68;
    }
    *puVar5 = uVar3;
    if ((uVar3 & 0xff000000) == 0) {
      return param_1;
    }
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  } while( true );
}


