
/* ==== FUN_15f8_eb3e @ 15f8:eb3e ==== 
 * signature: undefined __stdcall16far FUN_15f8_eb3e(undefined4 param_1, undefined * param_2, undefined2 param_3, undefined4 param_4, undefined4 param_5, int param_6)
 * body: 15f8:eb3e-15f8:eb7b;15f8:eb9c-15f8:ebde;15f8:ebe0-15f8:ebe6;15f8:ebe8-15f8:ebf2;15f8:ebf4-15f8:ec02;15f8:ec04-15f8:ec16;15f8:ec18-15f8:ec2e;15f8:ec30-15f8:ec4a;15f8:ec4c-15f8:ec6a;15f8:ec6c-15f8:ec8e;15f8:ec90-15f8:ecb6;15f8:ecb8-15f8:ece2;15f8:ece4-15f8:ed12;15f8:ed14-15f8:ed46;15f8:ed48-15f8:ee03
 */

void __stdcall16far
FUN_15f8_eb3e(undefined4 param_1,undefined *param_2,undefined2 param_3,undefined4 param_4,
             undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 local_44 [16];
  undefined2 local_4;
  
  iVar2 = (int)param_5;
  local_4 = 0;
  if (0 < param_6) {
    puVar3 = local_44;
    iVar1 = param_6;
    do {
      *puVar3 = *(undefined4 *)(iVar2 + 2);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + 6;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  puVar4 = (uint *)&UINT_1628_15f8;
  puVar5 = (uint *)&UINT_1628_15f8;
  switch(param_6) {
  case 1:
    puVar5 = puVar4;
    break;
  case 2:
    puVar5 = puVar4;
    break;
  case 3:
    puVar5 = puVar4;
    break;
  case 4:
    puVar5 = puVar4;
    break;
  case 5:
    puVar5 = puVar4;
    break;
  case 6:
    puVar5 = puVar4;
    break;
  case 7:
    puVar5 = puVar4;
    break;
  case 8:
    puVar5 = puVar4;
    break;
  case 9:
    puVar5 = puVar4;
    break;
  case 10:
    puVar5 = puVar4;
    break;
  case 0xb:
    puVar5 = puVar4;
    break;
  case 0xc:
    puVar5 = puVar4;
    break;
  case 0xd:
    puVar5 = puVar4;
    break;
  case 0xe:
    puVar5 = puVar4;
    break;
  case 0xf:
  }
  (*(code *)param_2)(puVar5,param_1,param_4);
  return;
}


