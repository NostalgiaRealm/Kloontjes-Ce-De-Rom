
/* ==== FUN_1320_210e @ 1320:210e ==== 
 * signature: undefined __stdcall16far FUN_1320_210e(undefined2 * param_1, undefined2 * param_2, undefined2 param_3)
 * body: 1320:210e-1320:2187
 */

void __stdcall16far FUN_1320_210e(undefined2 *param_1,undefined2 *param_2,undefined2 param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  uint local_2e [16];
  uint local_e [5];
  undefined2 local_4;
  
  uVar4 = ((undefined2 *)param_1)[1];
  puVar2 = local_2e;
  puVar3 = (uint *)*param_1;
  local_4 = uVar4;
  do {
    *puVar2 = ~*puVar3;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (puVar2 < local_e);
  uVar4 = 0x10;
  iVar1 = CREATEBITMAP(unaff_CS,local_2e,unaff_SS,1,1,0x10);
  FUN_1010_05d2((uint *)CONCAT22(unaff_SS,local_e),param_2);
  FUN_1380_0c08(0xcc0020,1,0,(int *)local_e,unaff_SS,iVar1,param_3);
  DELETEOBJECT(0x1380,iVar1,uVar4);
  return;
}


