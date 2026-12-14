/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/emr/v20190103/model/ExternalKdcInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Emr::V20190103::Model;
using namespace std;

ExternalKdcInfo::ExternalKdcInfo() :
    m_realmNameHasBeenSet(false),
    m_kdcHostsHasBeenSet(false),
    m_credentialModeHasBeenSet(false),
    m_kAdminHostsHasBeenSet(false),
    m_kAdminPrincipalHasBeenSet(false),
    m_kAdminPasswordHasBeenSet(false),
    m_serviceCredentialsHasBeenSet(false),
    m_dependServicesHDFSHasBeenSet(false),
    m_dependServicesZooKeeperHasBeenSet(false)
{
}

CoreInternalOutcome ExternalKdcInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("RealmName") && !value["RealmName"].IsNull())
    {
        if (!value["RealmName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExternalKdcInfo.RealmName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_realmName = string(value["RealmName"].GetString());
        m_realmNameHasBeenSet = true;
    }

    if (value.HasMember("KdcHosts") && !value["KdcHosts"].IsNull())
    {
        if (!value["KdcHosts"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ExternalKdcInfo.KdcHosts` is not array type"));

        const rapidjson::Value &tmpValue = value["KdcHosts"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_kdcHosts.push_back((*itr).GetString());
        }
        m_kdcHostsHasBeenSet = true;
    }

    if (value.HasMember("CredentialMode") && !value["CredentialMode"].IsNull())
    {
        if (!value["CredentialMode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExternalKdcInfo.CredentialMode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_credentialMode = string(value["CredentialMode"].GetString());
        m_credentialModeHasBeenSet = true;
    }

    if (value.HasMember("KAdminHosts") && !value["KAdminHosts"].IsNull())
    {
        if (!value["KAdminHosts"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ExternalKdcInfo.KAdminHosts` is not array type"));

        const rapidjson::Value &tmpValue = value["KAdminHosts"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_kAdminHosts.push_back((*itr).GetString());
        }
        m_kAdminHostsHasBeenSet = true;
    }

    if (value.HasMember("KAdminPrincipal") && !value["KAdminPrincipal"].IsNull())
    {
        if (!value["KAdminPrincipal"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExternalKdcInfo.KAdminPrincipal` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_kAdminPrincipal = string(value["KAdminPrincipal"].GetString());
        m_kAdminPrincipalHasBeenSet = true;
    }

    if (value.HasMember("KAdminPassword") && !value["KAdminPassword"].IsNull())
    {
        if (!value["KAdminPassword"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExternalKdcInfo.KAdminPassword` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_kAdminPassword = string(value["KAdminPassword"].GetString());
        m_kAdminPasswordHasBeenSet = true;
    }

    if (value.HasMember("ServiceCredentials") && !value["ServiceCredentials"].IsNull())
    {
        if (!value["ServiceCredentials"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ExternalKdcInfo.ServiceCredentials` is not array type"));

        const rapidjson::Value &tmpValue = value["ServiceCredentials"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ServiceCredential item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_serviceCredentials.push_back(item);
        }
        m_serviceCredentialsHasBeenSet = true;
    }

    if (value.HasMember("DependServicesHDFS") && !value["DependServicesHDFS"].IsNull())
    {
        if (!value["DependServicesHDFS"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ExternalKdcInfo.DependServicesHDFS` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_dependServicesHDFS.Deserialize(value["DependServicesHDFS"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_dependServicesHDFSHasBeenSet = true;
    }

    if (value.HasMember("DependServicesZooKeeper") && !value["DependServicesZooKeeper"].IsNull())
    {
        if (!value["DependServicesZooKeeper"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ExternalKdcInfo.DependServicesZooKeeper` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_dependServicesZooKeeper.Deserialize(value["DependServicesZooKeeper"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_dependServicesZooKeeperHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ExternalKdcInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_realmNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RealmName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_realmName.c_str(), allocator).Move(), allocator);
    }

    if (m_kdcHostsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KdcHosts";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_kdcHosts.begin(); itr != m_kdcHosts.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_credentialModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CredentialMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_credentialMode.c_str(), allocator).Move(), allocator);
    }

    if (m_kAdminHostsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KAdminHosts";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_kAdminHosts.begin(); itr != m_kAdminHosts.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_kAdminPrincipalHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KAdminPrincipal";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_kAdminPrincipal.c_str(), allocator).Move(), allocator);
    }

    if (m_kAdminPasswordHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KAdminPassword";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_kAdminPassword.c_str(), allocator).Move(), allocator);
    }

    if (m_serviceCredentialsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ServiceCredentials";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_serviceCredentials.begin(); itr != m_serviceCredentials.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_dependServicesHDFSHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DependServicesHDFS";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_dependServicesHDFS.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_dependServicesZooKeeperHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DependServicesZooKeeper";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_dependServicesZooKeeper.ToJsonObject(value[key.c_str()], allocator);
    }

}


string ExternalKdcInfo::GetRealmName() const
{
    return m_realmName;
}

void ExternalKdcInfo::SetRealmName(const string& _realmName)
{
    m_realmName = _realmName;
    m_realmNameHasBeenSet = true;
}

bool ExternalKdcInfo::RealmNameHasBeenSet() const
{
    return m_realmNameHasBeenSet;
}

vector<string> ExternalKdcInfo::GetKdcHosts() const
{
    return m_kdcHosts;
}

void ExternalKdcInfo::SetKdcHosts(const vector<string>& _kdcHosts)
{
    m_kdcHosts = _kdcHosts;
    m_kdcHostsHasBeenSet = true;
}

bool ExternalKdcInfo::KdcHostsHasBeenSet() const
{
    return m_kdcHostsHasBeenSet;
}

string ExternalKdcInfo::GetCredentialMode() const
{
    return m_credentialMode;
}

void ExternalKdcInfo::SetCredentialMode(const string& _credentialMode)
{
    m_credentialMode = _credentialMode;
    m_credentialModeHasBeenSet = true;
}

bool ExternalKdcInfo::CredentialModeHasBeenSet() const
{
    return m_credentialModeHasBeenSet;
}

vector<string> ExternalKdcInfo::GetKAdminHosts() const
{
    return m_kAdminHosts;
}

void ExternalKdcInfo::SetKAdminHosts(const vector<string>& _kAdminHosts)
{
    m_kAdminHosts = _kAdminHosts;
    m_kAdminHostsHasBeenSet = true;
}

bool ExternalKdcInfo::KAdminHostsHasBeenSet() const
{
    return m_kAdminHostsHasBeenSet;
}

string ExternalKdcInfo::GetKAdminPrincipal() const
{
    return m_kAdminPrincipal;
}

void ExternalKdcInfo::SetKAdminPrincipal(const string& _kAdminPrincipal)
{
    m_kAdminPrincipal = _kAdminPrincipal;
    m_kAdminPrincipalHasBeenSet = true;
}

bool ExternalKdcInfo::KAdminPrincipalHasBeenSet() const
{
    return m_kAdminPrincipalHasBeenSet;
}

string ExternalKdcInfo::GetKAdminPassword() const
{
    return m_kAdminPassword;
}

void ExternalKdcInfo::SetKAdminPassword(const string& _kAdminPassword)
{
    m_kAdminPassword = _kAdminPassword;
    m_kAdminPasswordHasBeenSet = true;
}

bool ExternalKdcInfo::KAdminPasswordHasBeenSet() const
{
    return m_kAdminPasswordHasBeenSet;
}

vector<ServiceCredential> ExternalKdcInfo::GetServiceCredentials() const
{
    return m_serviceCredentials;
}

void ExternalKdcInfo::SetServiceCredentials(const vector<ServiceCredential>& _serviceCredentials)
{
    m_serviceCredentials = _serviceCredentials;
    m_serviceCredentialsHasBeenSet = true;
}

bool ExternalKdcInfo::ServiceCredentialsHasBeenSet() const
{
    return m_serviceCredentialsHasBeenSet;
}

ExternalHdfsInfo ExternalKdcInfo::GetDependServicesHDFS() const
{
    return m_dependServicesHDFS;
}

void ExternalKdcInfo::SetDependServicesHDFS(const ExternalHdfsInfo& _dependServicesHDFS)
{
    m_dependServicesHDFS = _dependServicesHDFS;
    m_dependServicesHDFSHasBeenSet = true;
}

bool ExternalKdcInfo::DependServicesHDFSHasBeenSet() const
{
    return m_dependServicesHDFSHasBeenSet;
}

ExternalZkInfo ExternalKdcInfo::GetDependServicesZooKeeper() const
{
    return m_dependServicesZooKeeper;
}

void ExternalKdcInfo::SetDependServicesZooKeeper(const ExternalZkInfo& _dependServicesZooKeeper)
{
    m_dependServicesZooKeeper = _dependServicesZooKeeper;
    m_dependServicesZooKeeperHasBeenSet = true;
}

bool ExternalKdcInfo::DependServicesZooKeeperHasBeenSet() const
{
    return m_dependServicesZooKeeperHasBeenSet;
}

