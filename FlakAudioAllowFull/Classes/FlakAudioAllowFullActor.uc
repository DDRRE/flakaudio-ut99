class FlakAudioAllowFullActor extends Info;

function PostBeginPlay()
{
	Super.PostBeginPlay();
	Spawn(class'FlakAudioAllowFullRule');
}

defaultproperties
{
	bHidden=True
}
