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

#include <tencentcloud/cloudapp/v20220530/model/ResourcePackLicense.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cloudapp::V20220530::Model;
using namespace std;

ResourcePackLicense::ResourcePackLicense() :
    m_licenseIdHasBeenSet(false),
    m_activationDateHasBeenSet(false),
    m_expirationDateHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_authorizedSpecificationHasBeenSet(false),
    m_resourceIdHasBeenSet(false)
{
}

CoreInternalOutcome ResourcePackLicense::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("LicenseId") && !value["LicenseId"].IsNull())
    {
        if (!value["LicenseId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ResourcePackLicense.LicenseId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_licenseId = string(value["LicenseId"].GetString());
        m_licenseIdHasBeenSet = true;
    }

    if (value.HasMember("ActivationDate") && !value["ActivationDate"].IsNull())
    {
        if (!value["ActivationDate"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ResourcePackLicense.ActivationDate` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_activationDate = string(value["ActivationDate"].GetString());
        m_activationDateHasBeenSet = true;
    }

    if (value.HasMember("ExpirationDate") && !value["ExpirationDate"].IsNull())
    {
        if (!value["ExpirationDate"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ResourcePackLicense.ExpirationDate` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_expirationDate = string(value["ExpirationDate"].GetString());
        m_expirationDateHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ResourcePackLicense.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("AuthorizedSpecification") && !value["AuthorizedSpecification"].IsNull())
    {
        if (!value["AuthorizedSpecification"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ResourcePackLicense.AuthorizedSpecification` is not array type"));

        const rapidjson::Value &tmpValue = value["AuthorizedSpecification"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            SaleParam item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_authorizedSpecification.push_back(item);
        }
        m_authorizedSpecificationHasBeenSet = true;
    }

    if (value.HasMember("ResourceId") && !value["ResourceId"].IsNull())
    {
        if (!value["ResourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ResourcePackLicense.ResourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceId = string(value["ResourceId"].GetString());
        m_resourceIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ResourcePackLicense::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_licenseIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LicenseId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_licenseId.c_str(), allocator).Move(), allocator);
    }

    if (m_activationDateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ActivationDate";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_activationDate.c_str(), allocator).Move(), allocator);
    }

    if (m_expirationDateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpirationDate";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_expirationDate.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_authorizedSpecificationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AuthorizedSpecification";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_authorizedSpecification.begin(); itr != m_authorizedSpecification.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_resourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceId.c_str(), allocator).Move(), allocator);
    }

}


string ResourcePackLicense::GetLicenseId() const
{
    return m_licenseId;
}

void ResourcePackLicense::SetLicenseId(const string& _licenseId)
{
    m_licenseId = _licenseId;
    m_licenseIdHasBeenSet = true;
}

bool ResourcePackLicense::LicenseIdHasBeenSet() const
{
    return m_licenseIdHasBeenSet;
}

string ResourcePackLicense::GetActivationDate() const
{
    return m_activationDate;
}

void ResourcePackLicense::SetActivationDate(const string& _activationDate)
{
    m_activationDate = _activationDate;
    m_activationDateHasBeenSet = true;
}

bool ResourcePackLicense::ActivationDateHasBeenSet() const
{
    return m_activationDateHasBeenSet;
}

string ResourcePackLicense::GetExpirationDate() const
{
    return m_expirationDate;
}

void ResourcePackLicense::SetExpirationDate(const string& _expirationDate)
{
    m_expirationDate = _expirationDate;
    m_expirationDateHasBeenSet = true;
}

bool ResourcePackLicense::ExpirationDateHasBeenSet() const
{
    return m_expirationDateHasBeenSet;
}

string ResourcePackLicense::GetStatus() const
{
    return m_status;
}

void ResourcePackLicense::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool ResourcePackLicense::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

vector<SaleParam> ResourcePackLicense::GetAuthorizedSpecification() const
{
    return m_authorizedSpecification;
}

void ResourcePackLicense::SetAuthorizedSpecification(const vector<SaleParam>& _authorizedSpecification)
{
    m_authorizedSpecification = _authorizedSpecification;
    m_authorizedSpecificationHasBeenSet = true;
}

bool ResourcePackLicense::AuthorizedSpecificationHasBeenSet() const
{
    return m_authorizedSpecificationHasBeenSet;
}

string ResourcePackLicense::GetResourceId() const
{
    return m_resourceId;
}

void ResourcePackLicense::SetResourceId(const string& _resourceId)
{
    m_resourceId = _resourceId;
    m_resourceIdHasBeenSet = true;
}

bool ResourcePackLicense::ResourceIdHasBeenSet() const
{
    return m_resourceIdHasBeenSet;
}

