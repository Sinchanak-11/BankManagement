pipeline {
 agent any
 stages {
  stage('Create Build Directory'){steps{sh 'mkdir -p build'}}
  stage('Configure'){steps{dir('build'){sh 'cmake ..'}}}
  stage('Build'){steps{dir('build'){sh 'cmake --build .'}}}
  stage('Run'){steps{sh './build/BankManagement'}}
 }
 post{
  success{echo 'Build Completed Successfully!'}
  failure{echo 'Build Failed!'}
 }
}
