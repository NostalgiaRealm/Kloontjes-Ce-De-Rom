
/* ==== FUN_10004c50 @ 10004c50 ==== 
 * signature: int __thiscall FUN_10004c50(void * this, byte * param_1)
 * body: 10004c50-10004d03
 */

int __thiscall FUN_10004c50(void *this,byte *param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_4 [4];
  
  cVar1 = *(char *)((int)this + 0x123);
  if (cVar1 == '\b') {
    iVar2 = (int)*(short *)((int)this + 4);
  }
  else if (cVar1 == '\x10') {
    iVar2 = *(short *)((int)this + 4) * 2;
  }
  else if (cVar1 == '\x18') {
    iVar2 = *(short *)((int)this + 4) * 3;
  }
  else {
    iVar2 = (int)*(short *)((int)this + 4) << 2;
  }
  pbVar3 = (byte *)FUN_10005380(iVar2 * 2);
  cVar1 = *(char *)((int)this + 0x123);
  if (cVar1 == '\b') {
    iVar2 = 1;
  }
  else if (cVar1 == '\x10') {
    iVar2 = 2;
  }
  else {
    iVar2 = 4 - (uint)(cVar1 == '\x18');
  }
  puVar4 = (undefined1 *)FUN_10004e30(this,param_1,pbVar3,(int)*(short *)((int)this + 4),iVar2);
  puVar5 = local_4;
  iVar2 = (**(code **)(**(int **)this + 0x1c))(*(int **)this,pbVar3,puVar4);
  if ((iVar2 == 0) && (puVar5 != puVar4)) {
    iVar2 = -0x7ffbffff;
  }
  FUN_10004f80(pbVar3);
  return iVar2;
}


