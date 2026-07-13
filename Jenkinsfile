pipeline {
    agent any

    stages {

        stage('Configure') {
            steps {
                sh 'mkdir -p build'
                dir('build') {
                    sh 'cmake ..'
                }
            }
        }

        stage('Build') {
            steps {
                dir('build') {
                    sh 'cmake --build .'
                }
            }
        }

        stage('Run Application') {
            steps {
                sh './build/BankManagement'
            }
        }

        stage('Verify Artifact') {
            steps {
                sh 'ls -lh build'
            }
        }
    }

    post {
        success {
            archiveArtifacts artifacts: 'build/*.bin', fingerprint: true
            echo 'Binary artifact archived successfully.'
        }

        failure {
            echo 'Build Failed'
        }
    }
}
