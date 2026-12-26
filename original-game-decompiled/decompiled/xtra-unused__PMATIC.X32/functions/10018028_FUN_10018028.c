
/* ==== FUN_10018028 @ 10018028 ==== 
 * signature: uint * __cdecl FUN_10018028(uint * param_1, uint * param_2)
 * body: 10018028-1001802a
 */

uint * __cdecl FUN_10018028(uint *param_1,uint *param_2)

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
      if (((uint)param_2 & 2) == 0) goto LAB_1001804c;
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
LAB_1001804c:
  do {
    uVar3 = *param_2;
    if ((char)uVar3 == '\0') {
LAB_100180b4:
      *(char *)puVar5 = (char)uVar3;
      return param_1;
    }
    if ((char)(uVar3 >> 8) == '\0') {
LAB_100180ac:
      *(char *)puVar5 = (char)uVar3;
      uVar3 = uVar3 >> 8 & 0xff;
      puVar5 = (uint *)((int)puVar5 + 1);
      goto LAB_100180b4;
    }
    if ((uVar3 & 0xff0000) == 0) {
      *(char *)puVar5 = (char)uVar3;
      uVar3 = uVar3 >> 8;
      puVar5 = (uint *)((int)puVar5 + 1);
      goto LAB_100180ac;
    }
    *puVar5 = uVar3;
    if ((uVar3 & 0xff000000) == 0) {
      return param_1;
    }
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  } while( true );
}


