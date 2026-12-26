
/* ==== FUN_1001b4f0 @ 1001b4f0 ==== 
 * signature: undefined4 __thiscall FUN_1001b4f0(void * this, char * param_1)
 * body: 1001b4f0-1001b585
 */

undefined4 __thiscall FUN_1001b4f0(void *this,char *param_1)

{
  char cVar1;
  undefined2 uVar2;
  
  cVar1 = FUN_1001eea0(this);
  *param_1 = cVar1;
  cVar1 = FUN_1001eea0(this);
  param_1[1] = cVar1;
  cVar1 = FUN_1001eea0(this);
  param_1[2] = cVar1;
  uVar2 = FUN_1001eec0(this,0);
  *(undefined2 *)(param_1 + 4) = uVar2;
  uVar2 = FUN_1001eec0(this,0);
  *(undefined2 *)(param_1 + 6) = uVar2;
  cVar1 = FUN_1001eea0(this);
  param_1[8] = cVar1;
  uVar2 = FUN_1001eec0(this,0);
  *(undefined2 *)(param_1 + 10) = uVar2;
  uVar2 = FUN_1001eec0(this,0);
  *(undefined2 *)(param_1 + 0xc) = uVar2;
  uVar2 = FUN_1001eec0(this,0);
  *(undefined2 *)(param_1 + 0xe) = uVar2;
  uVar2 = FUN_1001eec0(this,0);
  *(undefined2 *)(param_1 + 0x10) = uVar2;
  cVar1 = FUN_1001eea0(this);
  param_1[0x12] = cVar1;
  cVar1 = FUN_1001eea0(this);
  param_1[0x13] = cVar1;
  return 0;
}


