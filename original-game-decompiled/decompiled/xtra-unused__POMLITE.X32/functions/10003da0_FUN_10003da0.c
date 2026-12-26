
/* ==== FUN_10003da0 @ 10003da0 ==== 
 * signature: undefined __thiscall FUN_10003da0(void * this, undefined4 * param_1, LPCSTR param_2, int param_3)
 * body: 10003da0-10003e44
 */

void __thiscall FUN_10003da0(void *this,undefined4 *param_1,LPCSTR param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  LPCSTR pCVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  LONG local_10;
  LONG local_c;
  tagSIZE local_8;
  
  if (param_3 == -1) {
    uVar5 = 0xffffffff;
    pCVar6 = param_2;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pCVar6;
      pCVar6 = pCVar6 + 1;
    } while (cVar1 != '\0');
    param_3 = ~uVar5 - 1;
  }
  iVar3 = FUN_10006890(*DAT_1002a0bc);
  GetTextExtentPointA(*(HDC *)(iVar3 + 8),param_2,param_3,&local_8);
  local_10 = local_8.cx;
  local_c = local_8.cy;
  puVar4 = (undefined4 *)FUN_10006b90((void *)*DAT_1002a0bc,&local_8.cx);
  local_10 = *puVar4;
  local_c = puVar4[1];
  FUN_10003e50(&local_14,&local_18,&local_1c);
  uVar2 = *(undefined4 *)((int)this + 0x28);
  *param_1 = local_10;
  param_1[1] = uVar2;
  return;
}


