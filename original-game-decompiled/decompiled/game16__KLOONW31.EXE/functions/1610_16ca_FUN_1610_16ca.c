
/* ==== FUN_1610_16ca @ 1610:16ca ==== 
 * signature: undefined4 __stdcall16far FUN_1610_16ca(undefined2 param_1, undefined2 * param_2, char * param_3)
 * body: 1610:16ca-1610:16de;1610:16ec-1610:16f2;1610:16f4-1610:16fa;1610:16fc-1610:1702;1610:1704-1610:170a;1610:170c-1610:1712;1610:1714-1610:174b
 */

undefined4 __stdcall16far FUN_1610_16ca(undefined2 param_1,undefined2 *param_2,char *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  switch(param_1) {
  case 1:
    local_4 = 0;
    break;
  case 2:
    local_4 = 0x2a;
    break;
  case 3:
    local_4 = 0x2b;
    break;
  case 4:
    local_4 = 0x29;
    break;
  case 5:
    local_4 = 0x10;
    break;
  case 6:
    local_4 = 0xf;
  }
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (undefined2 *)param_2;
  local_c = *param_2;
  local_a = puVar1[2];
  local_8 = puVar1[4];
  local_6 = puVar1[6];
  uVar3 = FUN_1610_15c2((undefined2 *)CONCAT22(unaff_SS,&local_c),local_4,(char *)param_3,
                        (int)((ulong)param_3 >> 0x10));
  return uVar3;
}


