
/* ==== FUN_0047a592 @ 0047a592 ==== 
 * signature: bool __stdcall FUN_0047a592(int * param_1, int * param_2, char param_3)
 * body: 0047a592-0047a5ef
 */

bool FUN_0047a592(int *param_1,int *param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  if (param_3 == '\0') {
    uVar2 = FUN_0047a414(param_1,param_2,&local_8);
    cVar1 = (char)uVar2;
  }
  else {
    cVar1 = FUN_0047a357(param_1,param_2,&local_8);
  }
  if (cVar1 != '\0') {
    iVar3 = local_8 * 0x10 + *param_1;
    FUN_0047a339(*(int *)(iVar3 + 0x14),*(uint **)(iVar3 + 0x18),*(int *)(iVar3 + 0x1c),
                 *(uint **)(iVar3 + 0x20));
    FUN_004fbbc8(param_1,local_8);
  }
  return cVar1 != '\0';
}


